################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Application/User/Core/APP_HEADER/App_Header.c 

OBJS += \
./Application/User/Core/APP_HEADER/App_Header.o 

C_DEPS += \
./Application/User/Core/APP_HEADER/App_Header.d 


# Each subdirectory must supply rules for building sources it contributes
Application/User/Core/APP_HEADER/%.o Application/User/Core/APP_HEADER/%.su Application/User/Core/APP_HEADER/%.cyclo: ../Application/User/Core/APP_HEADER/%.c Application/User/Core/APP_HEADER/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m7 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F767xx -c -I../../Core/Inc -I"C:/Users/amrit/Amrith MS/STM32/Projects/APP_LED_BLINK/STM32CubeIDE/Application/User/Core/SWC_LED" -I../../Drivers/STM32F7xx_HAL_Driver/Inc -I../../Drivers/STM32F7xx_HAL_Driver/Inc/Legacy -I../../Drivers/CMSIS/Device/ST/STM32F7xx/Include -I../../Drivers/CMSIS/Include -I"C:/Users/amrit/Amrith MS/STM32/Projects/APP_LED_BLINK/STM32CubeIDE/Drivers/STM32F7xx_HAL_Driver" -I../../Middlewares/Third_Party/FreeRTOS/Source/include -I../../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2 -I../../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM7/r0p1 -I"C:/Users/amrit/Amrith MS/STM32/Projects/APP_LED_BLINK/STM32CubeIDE/Application/User/Core/APP_HEADER" -I"C:/Users/amrit/Amrith MS/STM32/Projects/APP_LED_BLINK/STM32CubeIDE/Application/User/Core/APP_HEADER" -I"C:/Users/amrit/Amrith MS/STM32/Projects/APP_LED_BLINK/STM32CubeIDE/Application/User/Core/UART" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Application-2f-User-2f-Core-2f-APP_HEADER

clean-Application-2f-User-2f-Core-2f-APP_HEADER:
	-$(RM) ./Application/User/Core/APP_HEADER/App_Header.cyclo ./Application/User/Core/APP_HEADER/App_Header.d ./Application/User/Core/APP_HEADER/App_Header.o ./Application/User/Core/APP_HEADER/App_Header.su

.PHONY: clean-Application-2f-User-2f-Core-2f-APP_HEADER

