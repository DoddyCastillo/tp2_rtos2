/*
 * button_port.c
 *
 *  Created on: Jul 14, 2025
 *      Author: xadquiel
 */

#include "config/gpio_config.h"
#include "port/button_port.h"


void Button_Port_Init(void)
{
    GPIO_Config_t cfg = {
        .port = B1_GPIO_Port,
        .pin = B1_Pin,
        .mode = GPIO_MODE_INPUT,
        .pull = GPIO_PULLUP,
        .speed = GPIO_SPEED_FREQ_LOW
    };
    GPIO_Init_Custom(&cfg);
}

GPIO_PinState Button_Read_Pin(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin)
{
    return HAL_GPIO_ReadPin(GPIOx, GPIO_Pin);
}
