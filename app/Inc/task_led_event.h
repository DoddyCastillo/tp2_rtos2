/*
 * task_led_event.h
 *
 *  Created on: Jul 17, 2025
 *      Author: xadquiel
 */

#ifndef INC_TASK_LED_EVENT_H_
#define INC_TASK_LED_EVENT_H_
#include "cmsis_os.h"
#include "main.h"
#include "event.h"

#define LED_ON_TIME_MS 200

#define LED_GPIO_PORT		GPIOB

#define LED_RED_PIN    		GPIO_PIN_4
#define LED_YELLOW_PIN    	GPIO_PIN_5
#define LED_GREEN_PIN    	GPIO_PIN_6

typedef struct gpioset_t gpioset_t;

void LedAO_Init();
void LedAO_Dispatch(Event_t *evt);

#endif /* INC_TASK_LED_EVENT_H_ */
