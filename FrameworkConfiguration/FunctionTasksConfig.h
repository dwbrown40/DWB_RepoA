/***************************************************************************************************
*
* Project         : Danfoss XL104 Application Framework
* Filename:       : FunctionTasksConfig.h
* Original Date   : 9th January, 2024
* Original Author : David Brown
* Description     : Declaration of the function tasks config header. The initialization and task
*                   functions that need to be run will presumably come from Simulink/Matlab
*                   generated code.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef FUNCTION_TASKS_CONFIG_H
#define FUNCTION_TASKS_CONFIG_H

// includes
//#include "Diagnostics.h"
//#include "MainPlantWrapper.h"
//#include "FO_WKH_API.h"
//#include "FO_WLI_API.h"
//#include "VT_Application.h"

// defines
// some defines related to scheduling tasks
#define TEN_MS          10
#define TWENTY_MS       20
#define FORTY_MS        40
#define FIFTY_MS        50
#define SIXTY_MS        60
#define ONE_HUNDRED_MS  100
#define TWO_HUNDRED_MS  200
#define TWO_HUNDRED_FIFTY_MS 250
#define FIVE_HUNDRED_MS 500
#define ONE_THOUSAND_MS 1000

// defines for the number of tasks, init and function, that need to be run
#define NUMBER_OF_INIT_TASKS         0
#define NUMBER_OF_APPLICATION_TASKS  0
   // value of 0xFFFF for a task rate will indicate that the function needs to be run in the
   // safety task at the safety task rate - Safety task rep rate is set by the
   // SAFETY_COMMAND_PERIOD_US define in GlobalSafetyConfig.h
#define SAFETY_TASK_REP_RATE       65535  // 0xFFFF -

// typedefs/enums
typedef void (*INIT_FUNCTION)(void);
typedef void (*APPLICATION_FUNCTION)(void);

// structs
typedef struct
{
   APPLICATION_FUNCTION pFunc;
   // task rate in mS - value of 0xFFFF will indicate that the function is a safety function and it
   // will likely need to be run at the same rate as the MAIN_LOOP_TASK_RATE. Safety functions are
   // run first
   U16                wTaskRate;
} APPLICATION_FUNCTION_ST;

// vars
const INIT_FUNCTION aInitFunctions[NUMBER_OF_INIT_TASKS] =
{
//   VT_Application_Init,
};

const APPLICATION_FUNCTION_ST aApplicationTasks[NUMBER_OF_APPLICATION_TASKS] =
{
//   {VT_Application_Task, FIVE_HUNDRED_MS}
};

#endif // FUNCTION_TASKS_CONFIG_H
