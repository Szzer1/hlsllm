// expand_conv_concat.cpp
#include "expand_conv_cat.h"

void expand_conv_concat(
    hls::stream<data_t> &in0,
    hls::stream<data_t> &in1,
    hls::stream<data_t> &out) {

    const int HW = EXPAND_CONV_CONCAT_HEIGHT * EXPAND_CONV_CONCAT_WIDTH;
    const int CH = EXPAND_CONV_CONCAT_IN_CH;     // e.g., 28
    const int C2 = 2 * CH; // 56

    for (int n = 0; n < EXPAND_CONV_CONCAT_BATCH; ++n) {
        for (int c = 0; c < C2; ++c) {
            for (int idx = 0; idx < HW; ++idx) {
#pragma HLS PIPELINE II=1
                data_t val;
                if (c < CH) {
                    val = in0.read();
                } else {
                    val = in1.read();
                }
                out.write(val);
            }
        }
    }
}
