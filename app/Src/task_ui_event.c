/*
 * task_ui_event.c
 *
 *  Created on: Jul 17, 2025
 *      Author: xadquiel
 */


#include "task_button_event.h"
#include "task_dispatcher_event.h"
#include "task_ui_event.h"
#include "task_led_event.h"
#include "logger.h"



static void freeMessageCallback(void *context)
{
	LOGGER_INFO("Liberando mensaje: %p", context);
	vPortFree(context);
}

void UiAO_Dispatch(Event_t *evt)
{
    if (evt == NULL || evt->type != EVENT_UI_COMMAND)
        return;

    UICommand_t cmd = evt->data.ui_cmd;

	UIMessage_t *msg = pvPortMalloc(sizeof(UIMessage_t));
	if (msg != NULL)
	{
		msg->cmd = cmd;
		msg->context = msg;
		msg->release_fn = freeMessageCallback;
		Event_t ledEvt = {
				.type = EVENT_LED_ACTIVATE,
				.data.led_msg = msg
		};

		dispatcherPost(&ledEvt);
	}
}
