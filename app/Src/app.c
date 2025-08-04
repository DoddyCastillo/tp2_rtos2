/*
 * app.c
 *
 *  Created on: Jul 6, 2025
 *      Author: xadquiel
 */



/********************** inclusions *******************************************/

#include "main.h"
#include "cmsis_os.h"
#include "logger.h"
#include "dwt.h"
#include "task_button_event.h"
#include "task_dispatcher_event.h"
#include "task_ui_event.h"
#include "task_led_event.h"
//#include "task_button.h"
//#include "task_led.h"
//#include "task_ui.h"


/********************** macros and definitions *******************************/


/********************** internal data declaration ****************************/

/********************** internal functions declaration ***********************/

/********************** internal data definition *****************************/

/********************** external data declaration *****************************/

/********************** external functions definition ************************/
void app_init(void)
{


	LOGGER_INFO("app init");
	ButtonAO_Init();
	LedAO_Init();
	dispatcherInit();
	cycle_counter_init();
}

