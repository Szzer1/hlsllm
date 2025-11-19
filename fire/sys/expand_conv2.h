#include <hls_stream.h>
#include <hls_video.h>
#define EXPAND_CONV2_BATCH_SIZE     1
#define EXPAND_CONV2_IN_CHANNELS    16
#define EXPAND_CONV2_OUT_CHANNELS   32
#define EXPAND_CONV2_IN_HEIGHT      48
#define EXPAND_CONV2_IN_WIDTH       48
#define EXPAND_CONV2_KERNEL_SIZE    3
#define EXPAND_CONV2_PAD            1
#define EXPAND_CONV2_STRIDE         1


#define EXPAND_CONV2_P_HEIGHT       (EXPAND_CONV2_IN_HEIGHT + 2 * EXPAND_CONV2_PAD)
#define EXPAND_CONV2_P_WIDTH        (EXPAND_CONV2_IN_WIDTH + 2 * EXPAND_CONV2_PAD)
#define EXPAND_CONV2_OUT_HEIGHT  ((EXPAND_CONV2_IN_HEIGHT + 2*EXPAND_CONV2_PAD - EXPAND_CONV2_KERNEL_SIZE)/EXPAND_CONV2_STRIDE + 1)
#define EXPAND_CONV2_OUT_WIDTH   ((EXPAND_CONV2_IN_WIDTH  + 2*EXPAND_CONV2_PAD - EXPAND_CONV2_KERNEL_SIZE)/EXPAND_CONV2_STRIDE + 1)




typedef float data_t;
//
void expand_conv2(
    hls::stream<data_t> &in_stream, // ��ʽ���룺batch �� channel �� height �� width ˳��
	data_t weight[EXPAND_CONV2_OUT_CHANNELS][EXPAND_CONV2_IN_CHANNELS][EXPAND_CONV2_KERNEL_SIZE][EXPAND_CONV2_KERNEL_SIZE],
	data_t bias[EXPAND_CONV2_OUT_CHANNELS],
    hls::stream<data_t> &out_stream // ��ʽ�����batch �� out_channel �� out_height �� out_width ˳��
);

