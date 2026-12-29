#include "remotecontrol.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "tim.h"

extern osThreadId_t remotecontrolHandle;
extern volatile uint8_t mode;
extern uint16_t ccr;
extern float angle;
extern float angle_now;
void REMOTECONTROL(void *argument)
{
	
	while(1)
	{

		if(mode==0)//归中
		{
			__HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_1,1500);
		}
		
		
		else if(mode==1)//手控
		{
			
			if(angle_now<angle)
			{
			  for(;angle_now<angle;angle_now++)
		    {
			    ccr=500+(angle_now/180.0f)*2000;
			    __HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_1,ccr);
		      vTaskDelay(10);
		    }
				angle_now=angle;
		  }
			else
		  {
			  for(;angle_now>angle;angle_now--)
		    {
			    ccr=500+(angle_now/180.0f)*2000;
			    __HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_1,ccr);
		      vTaskDelay(10);
		    }
				angle_now=angle;
			}
		  
		}
		
		
		else if(mode==2)//遥控
		{
			if(angle_now<angle)
			{
			  for(uint8_t i=0;angle_now+i<angle;i++)
		    {
			    ccr=500+((angle_now+i)/180.0f)*2000;
			    __HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_1,ccr);
		      vTaskDelay(10);
		    }
				angle_now=angle;
		  }
			else
		  {
			  for(uint8_t i=0;angle_now-i>angle;i++)
		    {
			    ccr=500+((angle_now-i)/180.0f)*2000;
			    __HAL_TIM_SetCompare(&htim3,TIM_CHANNEL_1,ccr);
		      vTaskDelay(10);
		    }
				angle_now=angle;
			}
		}
		
	}
}