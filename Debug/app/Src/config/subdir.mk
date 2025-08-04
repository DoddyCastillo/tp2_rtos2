################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../app/Src/config/gpio_config.c 

OBJS += \
./app/Src/config/gpio_config.o 

C_DEPS += \
./app/Src/config/gpio_config.d 


# Each subdirectory must supply rules for building sources it contributes
app/Src/config/%.o app/Src/config/%.su app/Src/config/%.cyclo: ../app/Src/config/%.c app/Src/config/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F446xx -c -I../Core/Inc -I"/home/xadquiel/Documents/workspace/UBA/RTOSII/active_object/app/Inc" -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-app-2f-Src-2f-config

clean-app-2f-Src-2f-config:
	-$(RM) ./app/Src/config/gpio_config.cyclo ./app/Src/config/gpio_config.d ./app/Src/config/gpio_config.o ./app/Src/config/gpio_config.su

.PHONY: clean-app-2f-Src-2f-config

