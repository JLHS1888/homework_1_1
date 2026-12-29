#include "usartreceive.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "CRCs.h"
#include "usart.h"
extern osThreadId_t usartreceiveHandle;

extern uint16_t angle_now;
extern float angle;

uint8_t rx[3]={0,0,0};
uint8_t tx[3];
void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	HAL_UART_Receive_DMA(&huart1,rx,3);
	if(huart->Instance==USART1)
	{
		if(rx[0]==0xA5 && CRC08_Verify(rx,3)==0)
		{
			angle_now=angle;
			angle=rx[1];
			tx[0] = 0xA5;
      tx[1] = rx[1];
      tx[2] = CRC08_Calculate(tx, 2);
			
			HAL_UART_Transmit_DMA(&huart1,tx,3);
		}
		else HAL_UART_Receive_DMA(&huart1,rx,3);
	}
}
void HAL_UART_TxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART1)
    {
        HAL_UART_Receive_DMA(&huart1,rx,3);
    }
}