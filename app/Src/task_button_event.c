/*
 * task_button_event.c
 *
 *  Created on: Jul 17, 2025
 *      Author: xadquiel
 */

#include "task_button_event.h"
#include "task_dispatcher_event.h"
#include "task_ui_event.h"
#include "port/button_port.h"
#include "logger.h"

QueueHandle_t xButtonEventQueue = NULL;

static ButtonFSMState_t debounceState = BUTTON_UP;
static TickType_t xButtonPressedTime = 0;


void ButtonAO_Init()
{
	LOGGER_INFO("Button Init");
	Button_Port_Init();
}

void ButtonAO_RunPeriodic(void)
{
	GPIO_PinState pin = Button_Read_Pin(B1_GPIO_Port, B1_Pin);
	bool isPressed = (pin == GPIO_PIN_RESET);;

	switch(debounceState)
	{
		case BUTTON_UP:
			if(isPressed) debounceState = BUTTON_FALLING;
			break;

		case BUTTON_FALLING:
			if(isPressed)
			{
				xButtonPressedTime = xTaskGetTickCount();
				debounceState = BUTTON_DOWN;
			}else
			{
				debounceState = BUTTON_UP;
			}
			break;
		case BUTTON_DOWN:
			if(!isPressed) debounceState = BUTTON_RAISING;
			break;

		case BUTTON_RAISING:
			if(!isPressed)
			{
				 TickType_t pressDuration = xTaskGetTickCount() - xButtonPressedTime;
				 UICommand_t cmd = UI_NONE;

				 if(pressDuration >= pdMS_TO_TICKS(BUTTON_PRESS_PULSE_TIME) && pressDuration < pdMS_TO_TICKS(BUTTON_PRESS_SHORT_TIME))
				 {
					 LOGGER_INFO("PULSE");
					 cmd = UI_LED_PULSE;
				 }
				 else if (pressDuration < pdMS_TO_TICKS(BUTTON_PRESS_SHORT_TIME))
				 {
					 LOGGER_INFO("SHORT");
					 cmd = UI_LED_SHORT;
				 }
				 else
				 {
					 LOGGER_INFO("LONG");
					 cmd = UI_LED_LONG;
				 }

				 if(cmd != UI_NONE)
				 {
					 Event_t evt = {
							 .type= EVENT_UI_COMMAND,
							 .data.ui_cmd = cmd
					 };
					 dispatcherPost(&evt);
				 }
				 debounceState = BUTTON_UP;
			}else
			{
				debounceState = BUTTON_DOWN;
			}

		default:
			debounceState = BUTTON_UP;
			break;
	}
}
