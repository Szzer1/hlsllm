// expand_conv_concat.h
#ifndef EXPAND_CONV_CONCAT_H
#define EXPAND_CONV_CONCAT_H

#include <hls_stream.h>

#define EXPAND_CONV_CONCAT_BATCH      1
#define EXPAND_CONV_CONCAT_IN_CH     32
#define EXPAND_CONV_CONCAT_OUT_CH    64
#define EXPAND_CONV_CONCAT_HEIGHT    48
#define EXPAND_CONV_CONCAT_WIDTH     48
typedef float data_t;

void expand_conv_concat(
    hls::stream<data_t> &in0,
    hls::stream<data_t> &in1,
    hls::stream<data_t> &out);

#endif // EXPAND_CONV_CONCAT_H
