#include "pwmcontrol.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "adc.h"

extern osThreadId_t pwmcontrolHandle;
extern volatile uint8_t mode;
extern float angle;
extern float angle_now;

void PWMCONTROL(void *argument)
{
	
	uint8_t key_state=0;
  float angle_temp=0;
	uint16_t raw=0;
  TickType_t xLastWakeTime=xTaskGetTickCount();
	while(1)
	{
		
		if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_3)==GPIO_PIN_RESET)
		{
			if(key_state==0)
			{
				key_state=1;
			}
			else if (key_state==1)
			{
				key_state=2;
				mode++;
				if(mode==3) mode-=3;
			}
			
		}
		else
	  {
			key_state=0;
	  }
		
		if(mode==1)
		{
			HAL_ADC_Start(&hadc1);
      HAL_ADC_PollForConversion(&hadc1,10);
      raw=HAL_ADC_GetValue(&hadc1);
			
      HAL_ADC_Stop(&hadc1);
			if((raw*180.f/4095.f)>=angle_temp-1 || (raw*180.f/4095.f)<=angle_temp+1)
			{
				angle=raw*180.f/4095.f;
				
			}
			angle_temp=raw*180.f/4095.f;
		}
		
		
		vTaskDelayUntil(&xLastWakeTime,pdMS_TO_TICKS(20));
		
	}
}

