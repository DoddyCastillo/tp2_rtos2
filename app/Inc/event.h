/*
 * event.h
 *
 *  Created on: Jul 14, 2025
 *      Author: xadquiel
 */

#ifndef INC_EVENT_H_
#define INC_EVENT_H_

typedef void (*ReleaseCallback_t)(void *context);

typedef enum {
	EVENT_NONE = 0,
	EVENT_BUTTON_PRESSED,
	EVENT_UI_COMMAND,
	EVENT_LED_ACTIVATE
}EventType_t;

typedef enum {
    UI_NONE = 0,
    UI_LED_PULSE,
    UI_LED_SHORT,
    UI_LED_LONG
} UICommand_t;

typedef struct {
    UICommand_t cmd;
    void *context;
    ReleaseCallback_t release_fn;
} UIMessage_t;

typedef struct {
    EventType_t type;
    union {
        UICommand_t ui_cmd;
        UIMessage_t *led_msg;
    } data;
} Event_t;

#endif /* INC_EVENT_H_ */
