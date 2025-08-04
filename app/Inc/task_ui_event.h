/*
 * task_ui_event.h
 *
 *  Created on: Jul 17, 2025
 *      Author: xadquiel
 */

#ifndef INC_TASK_UI_EVENT_H_
#define INC_TASK_UI_EVENT_H_

#include "event.h"

#define UI_QUEUE_LENGTH 	5



typedef enum {
    UI_IDLE,
    UI_WAIT_CONFIRM,
    UI_SEND_LED
} UiState_t;


void UiAO_Init(void);
void UiAO_Dispatch(Event_t *evt);



#endif /* INC_TASK_UI_EVENT_H_ */
