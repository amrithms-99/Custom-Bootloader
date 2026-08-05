/*
 * App_Header.c
 *
 *  Created on: 17-May-2026
 *      Author: amrit
 */
#include "stm32f7xx.h"
#include "App_Header.h"
__attribute__((section(".header")))

static app_header_t app_header =
{
		.MagicNumber = 0xFFFF,
		.ImageSize = 0xFF,
		.CRCVal = 0,
		.OTA_Flag = 0
};
