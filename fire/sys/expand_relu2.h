#include <hls_stream.h>

// ======= �����������򣨱����޸ĺ�ͳһ���� =======
#define EXPAND_RELU2_BATCH      1
#define EXPAND_RELU2_CHANNEL    32
#define EXPAND_RELU2_HEIGHT     48
#define EXPAND_RELU2_WIDTH      48
typedef float data_t;
#define EXPAND_RELU2_TOTAL_SIZE (EXPAND_RELU2_BATCH * EXPAND_RELU2_CHANNEL * EXPAND_RELU2_HEIGHT * EXPAND_RELU2_WIDTH)
void expand_relu2(
    hls::stream<data_t>& in_stream,
    hls::stream<data_t>& out_stream);
