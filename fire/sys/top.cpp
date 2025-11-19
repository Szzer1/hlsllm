#include "squeeze_conv.h"
#include "squeeze_relu.h"
#include "expand_conv1.h"
#include "expand_relu1.h"
#include "expand_conv2.h"
#include "expand_relu2.h"
#include "expand_conv_cat.h"
#include "ap_axi_sdata.h"
#include <cstring>

typedef ap_axiu<32, 0, 0, 0> axis_data_t;
typedef float top_data_t;

float unpack(axis_data_t in) {
    ap_uint<32> val = in.data;
    uint32_t bits = val.to_uint();
    float result = *(float*)&bits;
    return result;
}
axis_data_t pack(float in, bool last = false) {
    axis_data_t out;
    uint32_t bits = *(uint32_t*)&in;
    out.data = bits;
    out.last = last;
    return out;
}
/* 权重数据 */
top_data_t squeeze_weight[SQUEEZE_CONV_OUT_CHANNELS][SQUEEZE_CONV_IN_CHANNELS][SQUEEZE_CONV_KERNEL_SIZE][SQUEEZE_CONV_KERNEL_SIZE] = {
    #include "squeeze_weights_data.txt"
};

top_data_t squeeze_bias[SQUEEZE_CONV_OUT_CHANNELS] = {
    #include "squeeze_bias_data.txt"
};

top_data_t expand1_weight[EXPAND_CONV1_OUT_CHANNELS][EXPAND_CONV1_IN_CHANNELS][EXPAND_CONV1_KERNEL_SIZE][EXPAND_CONV1_KERNEL_SIZE] = {
    #include "expand_conv1_weights_data.txt"
};

top_data_t expand1_bias[EXPAND_CONV1_OUT_CHANNELS] = {
    #include "expand_conv1_bias_data.txt"
};

top_data_t expand2_weight[EXPAND_CONV2_OUT_CHANNELS][EXPAND_CONV2_IN_CHANNELS][EXPAND_CONV2_KERNEL_SIZE][EXPAND_CONV2_KERNEL_SIZE] = {
    #include "expand_conv2_weights_data.txt"
};

top_data_t expand2_bias[EXPAND_CONV2_OUT_CHANNELS] = {
    #include "expand_conv2_bias_data.txt"
};

/* stream 拷贝 */
void duplicate_stream(hls::stream<top_data_t> &in_stream,
                      hls::stream<top_data_t> &out_stream1,
                      hls::stream<top_data_t> &out_stream2) {
#pragma HLS INLINE off
    for (int b = 0; b < EXPAND_RELU1_BATCH; ++b) {
        for (int c = 0; c < EXPAND_RELU1_CHANNEL; ++c) {
            for (int h = 0; h < EXPAND_RELU1_HEIGHT; ++h) {
                for (int w = 0; w < EXPAND_RELU1_WIDTH; ++w) {
#pragma HLS PIPELINE II=1
                	top_data_t val = in_stream.read();

                    out_stream1.write(val);
                    out_stream2.write(val);
                }
            }
        }
    }
}

void pack_output(hls::stream<top_data_t> &in_stream, hls::stream<axis_data_t> &out_stream, int total) {
    for (int i = 0; i < total; ++i) {
#pragma HLS PIPELINE II=1
        float val = in_stream.read();
        out_stream.write(pack(val, i == total - 1));
    }
}


/* 顶层模块 */
void pipeline_top(hls::stream<axis_data_t> &in_stream,
                  hls::stream<axis_data_t> &out_stream) {

#pragma HLS INTERFACE axis         port=in_stream
#pragma HLS INTERFACE axis         port=out_stream
#pragma HLS INTERFACE s_axilite    port=return bundle=CTRL
#pragma HLS DATAFLOW

    hls::stream<top_data_t> in_data("in_data");

    // unpack 输入数据
    for (int i = 0; i < SQUEEZE_CONV_BATCH_SIZE * SQUEEZE_CONV_IN_CHANNELS * SQUEEZE_CONV_IN_HEIGHT * SQUEEZE_CONV_IN_WIDTH; ++i) {
#pragma HLS PIPELINE II=1
        axis_data_t in_elem = in_stream.read();
        in_data.write(unpack(in_elem));
    }

    // 中间 stream
    hls::stream<top_data_t> sc2sr_stream("sc2sr_stream");
    hls::stream<top_data_t> sr_dup_stream("sr_dup_stream");
    hls::stream<top_data_t> sr2e1_stream("sr2e1_stream");
    hls::stream<top_data_t> sr2e2_stream("sr2e2_stream");
    hls::stream<top_data_t> e1conv2relu_stream("e1conv2relu_stream");
    hls::stream<top_data_t> e2conv2relu_stream("e2conv2relu_stream");
    hls::stream<top_data_t> e1relu2cat_stream("e1relu2cat_stream");
    hls::stream<top_data_t> e2relu2cat_stream("e2relu2cat_stream");
    hls::stream<top_data_t> concat2pack_stream("concat2pack_stream");
    // 模块调用
    squeeze_conv(in_data, squeeze_weight, squeeze_bias, sc2sr_stream);
    squeeze_relu(sc2sr_stream, sr_dup_stream);
    duplicate_stream(sr_dup_stream, sr2e1_stream, sr2e2_stream);
    expand_conv1(sr2e1_stream, expand1_weight, expand1_bias, e1conv2relu_stream);
    expand_relu1(e1conv2relu_stream, e1relu2cat_stream);
    expand_conv2(sr2e2_stream, expand2_weight, expand2_bias, e2conv2relu_stream);
    expand_relu2(e2conv2relu_stream, e2relu2cat_stream);
    expand_conv_concat(e1relu2cat_stream, e2relu2cat_stream, concat2pack_stream);

    // pack 输出数据
    int total = EXPAND_CONV_CONCAT_BATCH * EXPAND_CONV_CONCAT_OUT_CH * EXPAND_CONV_CONCAT_HEIGHT * EXPAND_CONV_CONCAT_WIDTH;
    pack_output(concat2pack_stream, out_stream, total);
}
