################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (9-2020-q2-update)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/egtn_app/egtn_bootloader_flash.c \
../Core/egtn_app/egtn_bootloader_main.c 

OBJS += \
./Core/egtn_app/egtn_bootloader_flash.o \
./Core/egtn_app/egtn_bootloader_main.o 

C_DEPS += \
./Core/egtn_app/egtn_bootloader_flash.d \
./Core/egtn_app/egtn_bootloader_main.d 


# Each subdirectory must supply rules for building sources it contributes
Core/egtn_app/egtn_bootloader_flash.o: ../Core/egtn_app/egtn_bootloader_flash.c Core/egtn_app/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m0 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F030xC -c -I../Core/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F0xx/Include -I../Drivers/CMSIS/Include -I../Core/egtn_mw -I../Core/egtn_lib -I../Core/egtn_app -I../Core/egtn_config -O2 -ffunction-sections -fdata-sections -Wall -fstack-usage -MMD -MP -MF"Core/egtn_app/egtn_bootloader_flash.d" -MT"$@" --specs=nano.specs -mfloat-abi=soft -mthumb -o "$@"
Core/egtn_app/egtn_bootloader_main.o: ../Core/egtn_app/egtn_bootloader_main.c Core/egtn_app/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m0 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F030xC -c -I../Core/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F0xx/Include -I../Drivers/CMSIS/Include -I../Core/egtn_mw -I../Core/egtn_lib -I../Core/egtn_app -I../Core/egtn_config -O2 -ffunction-sections -fdata-sections -Wall -fstack-usage -MMD -MP -MF"Core/egtn_app/egtn_bootloader_main.d" -MT"$@" --specs=nano.specs -mfloat-abi=soft -mthumb -o "$@"

