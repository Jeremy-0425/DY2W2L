#ifndef uart4_VOFA_H
#define uart4_VOFA_H
#include "main.h"

#define CH_COUNT 9//通道数量
#define VOFA_Period 5
void LoadData(void);

extern uint8_t VOFA_dma_tx_buf[CH_COUNT*4+4];
extern unsigned short VOFA_On;       //启用VOFA观测
#endif
