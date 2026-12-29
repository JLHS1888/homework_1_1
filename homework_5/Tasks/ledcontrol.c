#include "ledcontrol.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

extern osThreadId_t ledcontrolHandle;
extern uint8_t mode;
void LEDCONTROL(void *argument)
{
	
	while(1)
	{
		if(mode==0)
		{
			
			HAL_GPIO_TogglePin(GPIOC,GPIO_PIN_13);
			vTaskDelay(1000);
		}
		else if(mode==1)
		{
			HAL_GPIO_WritePin(GPIOC,GPIO_PIN_13,GPIO_PIN_RESET);
			vTaskDelay(100);
		}
		else if(mode==2)
		{
			
			HAL_GPIO_TogglePin(GPIOC,GPIO_PIN_13);
			vTaskDelay(200);
		}
	}
}