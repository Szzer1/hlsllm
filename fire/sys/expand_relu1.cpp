#include "expand_relu1.h"

// ======= ReLU 加速模块（支持 float 流） =======
void expand_relu1(
    hls::stream<data_t>& in_stream,
    hls::stream<data_t>& out_stream)
{

    for (int i = 0; i < EXPAND_RELU1_TOTAL_SIZE; i++) {
#pragma HLS PIPELINE II=1
        float x = in_stream.read();
        float y = (x > 0.0f) ? x : 0.0f;
        out_stream.write(y);
    }
}

