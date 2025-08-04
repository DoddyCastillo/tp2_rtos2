/*
 * task_led_event.c
 *
 *  Created on: Jul 17, 2025
 *      Author: xadquiel
 */

#include "task_led_event.h"
#include "task_ui_event.h"
#include "task_button_event.h"
#include "logger.h"
#include "port/led_port.h"

typedef enum{
	LED_IDLE,
	LED_WAIT,
	LED_ON
}LedState_t;

struct gpioset_t{
	GPIO_TypeDef *port;
	uint16_t pin;
};

static gpioset_t led_current_controller;
static gpioset_t led_pass_controller;
static bool led_pass_valid = false;

void LedAO_Init(void)
{
    LOGGER_INFO("Led Init");
    Led_Port_Init(LD2_GPIO_Port, LD2_Pin);
    Led_Port_Init(LED_GPIO_PORT, LED_RED_PIN);
    Led_Port_Init(LED_GPIO_PORT, LED_YELLOW_PIN);
    Led_Port_Init(LED_GPIO_PORT, LED_GREEN_PIN);
    led_current_controller.port = LED_GPIO_PORT;
}

void LedAO_Dispatch(Event_t *evt)
{
    if (!evt || evt->type != EVENT_LED_ACTIVATE)
        return;

    UIMessage_t *msg = evt->data.led_msg;

    if (!msg)
        return;

    switch (msg->cmd)
    {
        case UI_LED_PULSE:
            led_current_controller.pin = LED_RED_PIN;
            break;
        case UI_LED_SHORT:
            led_current_controller.pin = LED_GREEN_PIN;
            break;
        case UI_LED_LONG:
            led_current_controller.pin = LED_YELLOW_PIN;
            break;
        default:
            return;
    }

    if (led_pass_valid && led_pass_controller.pin != led_current_controller.pin)
    {
        Led_Write_Pin(led_pass_controller.port, led_pass_controller.pin, GPIO_PIN_RESET);
    }

    Led_Write_Pin(led_current_controller.port, led_current_controller.pin, GPIO_PIN_SET);

    led_pass_controller = led_current_controller;
    led_pass_valid = true;

    if (msg->release_fn)
        msg->release_fn(msg->context);
}
