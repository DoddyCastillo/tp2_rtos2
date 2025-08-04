/*
 * button_port.h
 *
 *  Created on: Jul 14, 2025
 *      Author: xadquiel
 */

#ifndef INC_PORT_BUTTON_PORT_H_
#define INC_PORT_BUTTON_PORT_H_

#include "stm32f4xx_hal.h"
#include "main.h"

typedef struct {
	GPIO_TypeDef *port;
	uint16_t pin;
}Button_HandleTypeDef;

void Button_Port_Init(void);
GPIO_PinState Button_Read_Pin(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin);

#endif /* INC_PORT_BUTTON_PORT_H_ */
