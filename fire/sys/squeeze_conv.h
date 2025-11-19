#include <hls_stream.h>
#include <hls_video.h>
#define SQUEEZE_CONV_BATCH_SIZE     1
#define SQUEEZE_CONV_IN_CHANNELS    32
#define SQUEEZE_CONV_OUT_CHANNELS   16
#define SQUEEZE_CONV_IN_HEIGHT      48
#define SQUEEZE_CONV_IN_WIDTH       48
#define SQUEEZE_CONV_KERNEL_SIZE    1
#define SQUEEZE_CONV_PAD            0
#define SQUEEZE_CONV_STRIDE         1


#define SQUEEZE_CONV_P_HEIGHT       (SQUEEZE_CONV_IN_HEIGHT + 2 * SQUEEZE_CONV_PAD)
#define SQUEEZE_CONV_P_WIDTH        (SQUEEZE_CONV_IN_WIDTH + 2 * SQUEEZE_CONV_PAD)
#define SQUEEZE_CONV_OUT_HEIGHT  ((SQUEEZE_CONV_IN_HEIGHT + 2*SQUEEZE_CONV_PAD - SQUEEZE_CONV_KERNEL_SIZE)/SQUEEZE_CONV_STRIDE + 1)
#define SQUEEZE_CONV_OUT_WIDTH   ((SQUEEZE_CONV_IN_WIDTH  + 2*SQUEEZE_CONV_PAD - SQUEEZE_CONV_KERNEL_SIZE)/SQUEEZE_CONV_STRIDE + 1)




typedef float data_t;
//
void squeeze_conv(
    hls::stream<data_t> &in_stream, // ��ʽ���룺batch �� channel �� height �� width ˳��
	data_t weight[SQUEEZE_CONV_OUT_CHANNELS][SQUEEZE_CONV_IN_CHANNELS][SQUEEZE_CONV_KERNEL_SIZE][SQUEEZE_CONV_KERNEL_SIZE],
	data_t bias[SQUEEZE_CONV_OUT_CHANNELS],
    hls::stream<data_t> &out_stream // ��ʽ�����batch �� out_channel �� out_height �� out_width ˳��
);

//void conv2d(
//    data_t in[BATCH_SIZE][IN_CHANNELS][IN_HEIGHT][IN_WIDTH],
//    data_t weight[OUT_CHANNELS][IN_CHANNELS][KERNEL_SIZE][KERNEL_SIZE],
//    data_t bias[OUT_CHANNELS],
//    data_t out[BATCH_SIZE][OUT_CHANNELS][OUT_HEIGHT][OUT_WIDTH]
//);


