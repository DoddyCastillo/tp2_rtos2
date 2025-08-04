################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../app/Src/app.c \
../app/Src/logger.c \
../app/Src/task_button_event.c \
../app/Src/task_dispatcher_event.c \
../app/Src/task_led_event.c \
../app/Src/task_ui_event.c 

OBJS += \
./app/Src/app.o \
./app/Src/logger.o \
./app/Src/task_button_event.o \
./app/Src/task_dispatcher_event.o \
./app/Src/task_led_event.o \
./app/Src/task_ui_event.o 

C_DEPS += \
./app/Src/app.d \
./app/Src/logger.d \
./app/Src/task_button_event.d \
./app/Src/task_dispatcher_event.d \
./app/Src/task_led_event.d \
./app/Src/task_ui_event.d 


# Each subdirectory must supply rules for building sources it contributes
app/Src/%.o app/Src/%.su app/Src/%.cyclo: ../app/Src/%.c app/Src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F446xx -c -I../Core/Inc -I"/home/xadquiel/Documents/workspace/UBA/RTOSII/active_object/app/Inc" -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM4F -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-app-2f-Src

clean-app-2f-Src:
	-$(RM) ./app/Src/app.cyclo ./app/Src/app.d ./app/Src/app.o ./app/Src/app.su ./app/Src/logger.cyclo ./app/Src/logger.d ./app/Src/logger.o ./app/Src/logger.su ./app/Src/task_button_event.cyclo ./app/Src/task_button_event.d ./app/Src/task_button_event.o ./app/Src/task_button_event.su ./app/Src/task_dispatcher_event.cyclo ./app/Src/task_dispatcher_event.d ./app/Src/task_dispatcher_event.o ./app/Src/task_dispatcher_event.su ./app/Src/task_led_event.cyclo ./app/Src/task_led_event.d ./app/Src/task_led_event.o ./app/Src/task_led_event.su ./app/Src/task_ui_event.cyclo ./app/Src/task_ui_event.d ./app/Src/task_ui_event.o ./app/Src/task_ui_event.su

.PHONY: clean-app-2f-Src

