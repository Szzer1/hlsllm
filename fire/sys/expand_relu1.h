#include <hls_stream.h>

// ======= �����������򣨱����޸ĺ�ͳһ���� =======
#define EXPAND_RELU1_BATCH      1
#define EXPAND_RELU1_CHANNEL    32
#define EXPAND_RELU1_HEIGHT     48
#define EXPAND_RELU1_WIDTH      48
typedef float data_t;
#define EXPAND_RELU1_TOTAL_SIZE (EXPAND_RELU1_BATCH * EXPAND_RELU1_CHANNEL * EXPAND_RELU1_HEIGHT * EXPAND_RELU1_WIDTH)
void expand_relu1(
    hls::stream<data_t>& in_stream,
    hls::stream<data_t>& out_stream);
