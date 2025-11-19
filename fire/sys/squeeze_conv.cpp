#include "squeeze_conv.h"



void squeeze_conv(
    hls::stream<data_t> &in_stream,
    data_t weight[SQUEEZE_CONV_OUT_CHANNELS][SQUEEZE_CONV_IN_CHANNELS][SQUEEZE_CONV_KERNEL_SIZE][SQUEEZE_CONV_KERNEL_SIZE],
    data_t bias[SQUEEZE_CONV_OUT_CHANNELS],
    hls::stream<data_t> &out_stream)
{
    static data_t acc[SQUEEZE_CONV_BATCH_SIZE][SQUEEZE_CONV_OUT_CHANNELS][SQUEEZE_CONV_OUT_HEIGHT][SQUEEZE_CONV_OUT_WIDTH];
    static data_t out_buf[SQUEEZE_CONV_BATCH_SIZE][SQUEEZE_CONV_OUT_CHANNELS][SQUEEZE_CONV_OUT_HEIGHT][SQUEEZE_CONV_OUT_WIDTH];
	#pragma HLS ARRAY_PARTITION variable=acc complete dim=2
	#pragma HLS ARRAY_PARTITION variable=out_buf   complete dim=2
	#pragma HLS ARRAY_PARTITION variable=weight complete dim=0
	#pragma HLS ARRAY_PARTITION variable=bias   complete dim=0


BatchLoop:
    for (int b = 0; b < SQUEEZE_CONV_BATCH_SIZE; b++) {
        // 初始化累加器为bias
        InitAcc:
        for (int oc = 0; oc < SQUEEZE_CONV_OUT_CHANNELS; oc++) {
            for (int h = 0; h < SQUEEZE_CONV_OUT_HEIGHT; h++) {
                for (int w = 0; w < SQUEEZE_CONV_OUT_WIDTH; w++) {
#pragma HLS UNROLL
                    acc[b][oc][h][w] = bias[oc];
                }
            }
        }

        // 卷积计算核心
        InChannelLoop:
        for (int ic = 0; ic < SQUEEZE_CONV_IN_CHANNELS; ic++) {
            hls::LineBuffer<SQUEEZE_CONV_KERNEL_SIZE, SQUEEZE_CONV_P_WIDTH, data_t> linebuf;
            hls::Window<SQUEEZE_CONV_KERNEL_SIZE, SQUEEZE_CONV_KERNEL_SIZE, data_t> window;

            const int start = SQUEEZE_CONV_KERNEL_SIZE - 1;

        RowLoop:
            for (int r = 0; r < SQUEEZE_CONV_P_HEIGHT; r++) {
            ColLoop:
                for (int c = 0; c < SQUEEZE_CONV_P_WIDTH; c++) {
                    #pragma HLS PIPELINE II=1
                    #pragma HLS dependence variable=linebuf inter false
                    #pragma HLS dependence variable=window inter false

                    // 数据加载逻辑
                    data_t pixel = 0.0f;
                    const int in_r = r - SQUEEZE_CONV_PAD;
                    const int in_c = c - SQUEEZE_CONV_PAD;
                    if (in_r >= 0 && in_r < SQUEEZE_CONV_IN_HEIGHT && in_c >= 0 && in_c < SQUEEZE_CONV_IN_WIDTH) {
                        pixel = in_stream.read();
                    }

                    // 更新行缓冲和窗口
                    linebuf.shift_pixels_up(c);
                    linebuf.insert_bottom_row(pixel, c);
                    window.shift_pixels_left();
                    for (int wrow = 0; wrow < SQUEEZE_CONV_KERNEL_SIZE-1; wrow++) {
					#pragma HLS PIPELINE
                        window.insert_pixel(linebuf.getval(wrow, c), wrow, SQUEEZE_CONV_KERNEL_SIZE-1);
                    }
                    window.insert_pixel(pixel, SQUEEZE_CONV_KERNEL_SIZE-1, SQUEEZE_CONV_KERNEL_SIZE-1);

                    // 有效输出位置判断
                    if (r >= start && c >= start) {
                        const int valid_r = r - start;
                        const int valid_c = c - start;
                        if ((valid_r % SQUEEZE_CONV_STRIDE == 0) && (valid_c % SQUEEZE_CONV_STRIDE == 0)) {
                            int out_r = valid_r / SQUEEZE_CONV_STRIDE;
                            int out_c = valid_c / SQUEEZE_CONV_STRIDE;
							if (out_r < SQUEEZE_CONV_OUT_HEIGHT && out_c < SQUEEZE_CONV_OUT_WIDTH) {
								// 并行计算�?有输出�?�道
								ConvOuterChannels:
								for (int oc = 0; oc < SQUEEZE_CONV_OUT_CHANNELS; oc++) {
									#pragma HLS UNROLL
									data_t sum = 0.0f;
									ConvKernel:
									for (int ki = 0; ki < SQUEEZE_CONV_KERNEL_SIZE; ki++) {
										for (int kj = 0; kj < SQUEEZE_CONV_KERNEL_SIZE; kj++) {
											#pragma HLS PIPELINE
											sum += window.getval(ki, kj) * weight[oc][ic][ki][kj];
										}
									}
									acc[b][oc][out_r][out_c] += sum;
								}
							}
						}
					}
				}
			}
        }

        // �?终结果写入输出缓�?
        WriteOutBuf:
        for (int oc = 0; oc < SQUEEZE_CONV_OUT_CHANNELS; oc++) {
            for (int h = 0; h < SQUEEZE_CONV_OUT_HEIGHT; h++) {
                for (int w = 0; w < SQUEEZE_CONV_OUT_WIDTH; w++) {
                    #pragma HLS PIPELINE II=1
                    out_buf[b][oc][h][w] = acc[b][oc][h][w];
                }
            }
        }

        // 流输�?
        StreamOut:
        for (int oc = 0; oc < SQUEEZE_CONV_OUT_CHANNELS; oc++) {
            for (int h = 0; h < SQUEEZE_CONV_OUT_HEIGHT; h++) {
                for (int w = 0; w < SQUEEZE_CONV_OUT_WIDTH; w++) {
                    #pragma HLS PIPELINE II=1
                    out_stream.write(out_buf[b][oc][h][w]);
                }
            }
        }
    }
}
