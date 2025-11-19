#include <hls_stream.h>

// ======= �����������򣨱����޸ĺ�ͳһ���� =======
#define SQUEEZE_RELU_BATCH      1
#define SQUEEZE_RELU_CHANNEL    32
#define SQUEEZE_RELU_HEIGHT    	48
#define SQUEEZE_RELU_WIDTH      48
typedef float data_t;
#define SQUEEZE_RELU_TOTAL_SIZE (SQUEEZE_RELU_BATCH * SQUEEZE_RELU_CHANNEL * SQUEEZE_RELU_HEIGHT * SQUEEZE_RELU_WIDTH)
void squeeze_relu(
    hls::stream<data_t>& in_stream,
    hls::stream<data_t>& out_stream);
