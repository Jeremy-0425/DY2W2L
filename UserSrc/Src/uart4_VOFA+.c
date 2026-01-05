#include "uart4_VOFA+.h"
#include "main.h"
extern UART_HandleTypeDef huart4;

uint8_t VOFA_dma_tx_buf[CH_COUNT*4+4];
float VOFA_data[CH_COUNT] = {0.0f};
unsigned short VOFA_On = 1;       //启用VOFA观测

//使用联合体将浮点数转换为4个u8类型数据
union
{
    uint8_t a[4];   //在单片机中浮点存储为小端模式，高字节在高位，低字节在低位。
    float b;
}temp;
//装载数据
void LoadData()
{
	
	for(uint16_t i=0;i<CH_COUNT;i++)
	{
		temp.b = VOFA_data[i];
		for(uint16_t j=0;j<4;j++) VOFA_dma_tx_buf[4*i+j]=temp.a[j];
	}
	
	/*帧尾*/
	VOFA_dma_tx_buf[4*CH_COUNT]   = 0x00;
	VOFA_dma_tx_buf[4*CH_COUNT+1] = 0x00;
	VOFA_dma_tx_buf[4*CH_COUNT+2] = 0x80;
	VOFA_dma_tx_buf[4*CH_COUNT+3] = 0x7f;
}
