/*
 * dispatcher.c
 *
 *  Created on: Aug 3, 2025
 *      Author: xadquiel
 */

#include "event.h"
#include "task_led_event.h"
#include "task_ui_event.h"
#include "task_button_event.h"
#include "logger.h"

#define DISPATCHER_QUEUE_LEN 10
#define DISPATCHER_TASK_PERIOD_MS 10

static QueueHandle_t xDispatcherQueue;

static void dispatcherTask(void *params)
{
    Event_t evt;
    TickType_t xLastWakeTime = xTaskGetTickCount();

    while (1)
    {
        ButtonAO_RunPeriodic();
        if (xQueueReceive(xDispatcherQueue, &evt, pdMS_TO_TICKS(DISPATCHER_TASK_PERIOD_MS)) == pdTRUE)
        {
            switch (evt.type)
            {
                case EVENT_UI_COMMAND:
                    UiAO_Dispatch(&evt);
                    break;

                case EVENT_LED_ACTIVATE:
                    LedAO_Dispatch(&evt);
                    break;

                default:
                    break;
            }
        }
        vTaskDelayUntil(&xLastWakeTime, pdMS_TO_TICKS(DISPATCHER_TASK_PERIOD_MS));
    }
}

void dispatcherPost(Event_t *evt)
{
    if (evt != NULL)
    {
        xQueueSend(xDispatcherQueue, evt, portMAX_DELAY);
    }
}

void dispatcherInit(void)
{
	xDispatcherQueue = xQueueCreate(DISPATCHER_QUEUE_LEN, sizeof(Event_t));
	if(xDispatcherQueue != NULL){
		xTaskCreate(dispatcherTask, "Dispatcher", 256, NULL, tskIDLE_PRIORITY + 1, NULL);
	}
}
