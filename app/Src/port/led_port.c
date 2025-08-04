/*
 * led_port.c
 *
 *  Created on: Jul 14, 2025
 *      Author: xadquiel
 */

#include "config/gpio_config.h"
#include "port/led_port.h"


void Led_Port_Init(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin)
{
    GPIO_Config_t cfg = {
        .port = GPIOx,
        .pin = GPIO_Pin,
        .mode = GPIO_MODE_OUTPUT_PP,
        .pull = GPIO_NOPULL,
        .speed = GPIO_SPEED_FREQ_LOW
    };
    GPIO_Init_Custom(&cfg);
}

void Led_Write_Pin(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin, GPIO_PinState PinState)
{
    HAL_GPIO_WritePin(GPIOx, GPIO_Pin, PinState);
}

GPIO_PinState Led_Read_Pin(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin)
{
    return HAL_GPIO_ReadPin(GPIOx, GPIO_Pin);
}
