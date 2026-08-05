/*
 * UART_Manager.c
 *
 *  Created on: 05-Apr-2026
 *      Author: amrit
 */

//#include "main.h"

#include "UART_Manager.h"
#include "stdint.h"
#include "cmsis_os2.h"
#define BOTLOADER_CMD 0x64
extern UART_HandleTypeDef huart3;
char Init_MSG[] = " UART Communication ready\r\n";

volatile bool OTA_Req = false;
static uint32_t CommandReady;
static volatile bool Bootloader_DiagReq = false;
static bool Jump_To_Bootloader;
static uint8_t RX_Buffer[100];
char Cmd_Buffer[10];
static char byte ;
static char TX_msg[]="Valid bootloader request\r\n";


void UART_ReceiveMsg(void *argument)
{
 // USER CODE BEGIN UART_ReceiveMsg
 // Infinite loop
	for (;;)
	    {
	        if (CommandReady)
	        {
	            CommandReady = false;

	            if (strcmp(RX_Buffer, "BOOT") == 0)
	            {
	                osThreadFlagsSet(OTA_TaskHandle,
	                                 OTA_BOOT_REQUEST);

	            }
	        }

	        osDelay(1);
	    }
 // USER CODE END UART_ReceiveMsg
}


extern void UART_Manager_Init(void)
{
	HAL_UART_Transmit(&huart3, (uint8_t*)Init_MSG, strlen(Init_MSG), 100);
    HAL_UART_Receive_IT(&huart3, RX_Buffer, 1);
}



void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
    if (huart->Instance == USART3)
    {
        CommandReady = true;

        HAL_UART_Receive_IT(&huart3, (uint8_t*)RX_Buffer, 1);
    }
}

