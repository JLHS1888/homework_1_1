/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* USER CODE END Variables */
/* Definitions for defaultTask */
osThreadId_t defaultTaskHandle;
const osThreadAttr_t defaultTask_attributes = {
  .name = "defaultTask",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for ledcontrol */
osThreadId_t ledcontrolHandle;
const osThreadAttr_t ledcontrol_attributes = {
  .name = "ledcontrol",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for remotecontrol */
osThreadId_t remotecontrolHandle;
const osThreadAttr_t remotecontrol_attributes = {
  .name = "remotecontrol",
  .stack_size = 256 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for pwmcontrol */
osThreadId_t pwmcontrolHandle;
const osThreadAttr_t pwmcontrol_attributes = {
  .name = "pwmcontrol",
  .stack_size = 256 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for usartreceive */
osThreadId_t usartreceiveHandle;
const osThreadAttr_t usartreceive_attributes = {
  .name = "usartreceive",
  .stack_size = 256 * 4,
  .priority = (osPriority_t) osPriorityLow,
};

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */

/* USER CODE END FunctionPrototypes */

void StartDefaultTask(void *argument);
void LEDCONTROL(void *argument);
void REMOTECONTROL(void *argument);
void PWMCONTROL(void *argument);
void USARTRECEIVE(void *argument);

void MX_FREERTOS_Init(void); /* (MISRA C 2004 rule 8.1) */

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void MX_FREERTOS_Init(void) {
  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* creation of defaultTask */
  defaultTaskHandle = osThreadNew(StartDefaultTask, NULL, &defaultTask_attributes);

  /* creation of ledcontrol */
  ledcontrolHandle = osThreadNew(LEDCONTROL, NULL, &ledcontrol_attributes);

  /* creation of remotecontrol */
  remotecontrolHandle = osThreadNew(REMOTECONTROL, NULL, &remotecontrol_attributes);

  /* creation of pwmcontrol */
  pwmcontrolHandle = osThreadNew(PWMCONTROL, NULL, &pwmcontrol_attributes);

  /* creation of usartreceive */
  usartreceiveHandle = osThreadNew(USARTRECEIVE, NULL, &usartreceive_attributes);

  /* USER CODE BEGIN RTOS_THREADS */
  /* add threads, ... */
  /* USER CODE END RTOS_THREADS */

  /* USER CODE BEGIN RTOS_EVENTS */
  /* add events, ... */
  /* USER CODE END RTOS_EVENTS */

}

/* USER CODE BEGIN Header_StartDefaultTask */
/**
  * @brief  Function implementing the defaultTask thread.
  * @param  argument: Not used
  * @retval None
  */
/* USER CODE END Header_StartDefaultTask */
void StartDefaultTask(void *argument)
{
  /* USER CODE BEGIN StartDefaultTask */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END StartDefaultTask */
}

/* USER CODE BEGIN Header_LEDCONTROL */
/**
* @brief Function implementing the ledcontrol thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_LEDCONTROL */
__weak void LEDCONTROL(void *argument)
{
  /* USER CODE BEGIN LEDCONTROL */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END LEDCONTROL */
}

/* USER CODE BEGIN Header_REMOTECONTROL */
/**
* @brief Function implementing the remotecontrol thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_REMOTECONTROL */
__weak void REMOTECONTROL(void *argument)
{
  /* USER CODE BEGIN REMOTECONTROL */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END REMOTECONTROL */
}

/* USER CODE BEGIN Header_PWMCONTROL */
/**
* @brief Function implementing the pwmcontrol thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_PWMCONTROL */
__weak void PWMCONTROL(void *argument)
{
  /* USER CODE BEGIN PWMCONTROL */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END PWMCONTROL */
}

/* USER CODE BEGIN Header_USARTRECEIVE */
/**
* @brief Function implementing the usartreceive thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_USARTRECEIVE */
__weak void USARTRECEIVE(void *argument)
{
  /* USER CODE BEGIN USARTRECEIVE */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END USARTRECEIVE */
}

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

/* USER CODE END Application */

