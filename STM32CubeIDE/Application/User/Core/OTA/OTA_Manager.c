/*
 * OTA_Manager.c
 *
 *  Created on: 25-May-2026
 *      Author: amrit
 */


#include "stm32f7xx.h"
#include "stm32f7xx_hal.h"
#include "UART_Manager.h "
#include "App_Header.h"
#define APP_HEADER_ADDR 0x8018000


void OTA_Manager_10ms()
{
	if(OTA_flag == true )
	{
		// reset and Jump to bootloader
		if(Flash_Write_Data(APP_HEADER_ADDR) == 1 );
		{
			//OTA flag sucessfully written.
			NVIC_SystemReset();


		}



	}

}

uint8_t Flash_Write_Data(uint32_t *sector_address)
{
	// unlock the flash meomory

	FLASH_EraseInitTypeDef erase_init_parm;
	static uint32_t *sector_error;
	erase_init_parm->Sector = FLASH_SECTOR_2;
	erase_init_parm->TypeErase = FLASH_TYPEERASE_SECTORS;
	erase_init_parm->VoltageRange= FLASH_VOLTAGE_RANGE_3;
	erase_init_parm.NbSectors = 1; // how many sector to erase


	HAL_FLASH_Unlock();
	// set OTA flag in ram struct
	app_header ->OTA_Flag=1;


	if(HAL_FLASHEx_Erase(&erase_init_parm, &SectorError) != HAL_OK);
	{
		return HAL_FLASH_GetError();

	}

	// write  RAM content into flash

	uint8_t ret_val= HAL_FLASH_Program(FLASH_TYPEPROGRAM_WORD, APP_HEADER_ADDR, app_header);
	if(ret_val == HAL_OK){
		return 1;

	}




}
