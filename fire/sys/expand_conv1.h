#include <hls_stream.h>
#include <hls_video.h>
#define EXPAND_CONV1_BATCH_SIZE     1
#define EXPAND_CONV1_IN_CHANNELS    16
#define EXPAND_CONV1_OUT_CHANNELS   32
#define EXPAND_CONV1_IN_HEIGHT      48
#define EXPAND_CONV1_IN_WIDTH       48
#define EXPAND_CONV1_KERNEL_SIZE    1
#define EXPAND_CONV1_PAD            0
#define EXPAND_CONV1_STRIDE         1


#define EXPAND_CONV1_P_HEIGHT       (EXPAND_CONV1_IN_HEIGHT + 2 * EXPAND_CONV1_PAD)
#define EXPAND_CONV1_P_WIDTH        (EXPAND_CONV1_IN_WIDTH + 2 * EXPAND_CONV1_PAD)
#define EXPAND_CONV1_OUT_HEIGHT  ((EXPAND_CONV1_IN_HEIGHT + 2*EXPAND_CONV1_PAD - EXPAND_CONV1_KERNEL_SIZE)/EXPAND_CONV1_STRIDE + 1)
#define EXPAND_CONV1_OUT_WIDTH   ((EXPAND_CONV1_IN_WIDTH  + 2*EXPAND_CONV1_PAD - EXPAND_CONV1_KERNEL_SIZE)/EXPAND_CONV1_STRIDE + 1)




typedef float data_t;
//
void expand_conv1(
    hls::stream<data_t> &in_stream, // ��ʽ���룺batch �� channel �� height �� width ˳��
	data_t weight[EXPAND_CONV1_OUT_CHANNELS][EXPAND_CONV1_IN_CHANNELS][EXPAND_CONV1_KERNEL_SIZE][EXPAND_CONV1_KERNEL_SIZE],
	data_t bias[EXPAND_CONV1_OUT_CHANNELS],
    hls::stream<data_t> &out_stream // ��ʽ�����batch �� out_channel �� out_height �� out_width ˳��
);

//void conv2d(
//    data_t in[BATCH_SIZE][IN_CHANNELS][IN_HEIGHT][IN_WIDTH],
//    data_t weight[OUT_CHANNELS][IN_CHANNELS][KERNEL_SIZE][KERNEL_SIZE],
//    data_t bias[OUT_CHANNELS],
//    data_t out[BATCH_SIZE][OUT_CHANNELS][OUT_HEIGHT][OUT_WIDTH]
//);


