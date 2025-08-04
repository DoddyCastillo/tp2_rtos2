/*
 * dispatcher.h
 *
 *  Created on: Aug 3, 2025
 *      Author: xadquiel
 */

#ifndef INC_TASK_DISPATCHER_EVENT_H_
#define INC_TASK_DISPATCHER_EVENT_H_

#include "event.h"

void dispatcherInit(void);
void dispatcherPost(Event_t *evt);

#endif /* INC_TASK_DISPATCHER_EVENT_H_ */
