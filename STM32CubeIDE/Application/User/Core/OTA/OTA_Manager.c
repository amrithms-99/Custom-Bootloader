/*
 * OTA_Manager.c
 *
 *  Created on: 25-May-2026
 *      Author: amrit
 */
#include "stm32f7xx.h"
#include "stm32f7xx_hal.h"
#include "UART_Manager.h"
#include "App_Header.h"
#include "stm32f7xx_hal_flash.h"
#include "stm32f7xx_hal_flash_ex.h"
#include "cmsis_os2.h"
#include "main.h"
#define APP_HEADER_ADDR 0x8018000U
static app_header_t app_header;



static uint8_t Flash_Write_Header();
//void OTA_CheckBootReq(void *argument)
//{

	//uint32_t flags;
   // for (;;)
    //{
//        flags = osThreadFlagsWait(OTA_BOOT_REQUEST,osFlagsWaitAny, osWaitForever);
//
//        if (flags & OTA_BOOT_REQUEST)
//        {
//			app_header.OTA_Flag = 1;
//			app_header.MagicNumber = 0xFFFF;
//			app_header.ImageSize = 1; // dummy value. size is appended to binary file	 during build process
//			app_header.CRCVal = 0; // dummy value. CRC is appended to binary file during build process
//            Flash_Write_Header();
//            NVIC_SystemReset();
//        }
   //}

//}

uint8_t Flash_Write_Header()
{
	// unlock the flash memory

	FLASH_EraseInitTypeDef erase_init_parm;
	static uint32_t sector_error;

	erase_init_parm.Sector = FLASH_SECTOR_2;
	erase_init_parm.TypeErase = FLASH_TYPEERASE_SECTORS;
	erase_init_parm.VoltageRange= FLASH_VOLTAGE_RANGE_3;
	erase_init_parm.NbSectors = 1; // how many sector to erase
	HAL_FLASH_Unlock();
	// set OTA flag in ram struct
	

	if(HAL_FLASHEx_Erase(&erase_init_parm, &sector_error) != HAL_OK)
	{
		return HAL_FLASH_GetError();

	}


	// write  RAM content into flash
	HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, APP_HEADER_ADDR, app_header.MagicNumber);
	HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, APP_HEADER_ADDR + 4, app_header.ImageSize);
	HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, APP_HEADER_ADDR + 8, app_header.CRCVal);
	HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, APP_HEADER_ADDR + 12, app_header.OTA_Flag);
	HAL_FLASH_Lock();

	
}
