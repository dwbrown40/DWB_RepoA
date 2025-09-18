////////////////////////////////////////////////////////////////////////////////
/// @file       P1C_AppInterface.c
/// @copyright  Copyright (C) Danfoss - All Rights Reserved
///             Unauthorized copying of this file, via any
///             medium is strictly prohibited.
///
/// @brief      PLUS+1 C-Open Application Layer Interface
////////////////////////////////////////////////////////////////////////////////

//==============================================================================
// INCLUDE DIRECTIVES
//==============================================================================

#include "P1C_Api.h"
#include "ApplicationFrameworkHealth.h"
#include "_diagdata_public.h"
#include "interface.h"
#include "P1_AppId.h"
#include "P1C_AppInterface.h"
#include "P1C_Interface.h"
#include "MainApplication.h"

//==============================================================================
// MACRO DEFINITIONS
//==============================================================================

//==============================================================================
// TYPE DEFINITIONS
//==============================================================================

//==============================================================================
// PRIVATE FUNCTION DECLARATIONS
//==============================================================================

//==============================================================================
// VARIABLE DEFINITIONS
//==============================================================================

//==============================================================================
// PRIVATE FUNCTION DEFINITIONS
//==============================================================================

//==============================================================================
// PUBLIC FUNCTION DEFINITIONS
//==============================================================================

////////////////////////////////////////////////////////////////////////////////
void P1C_Api_InitTask(void)
{
   // Simulate the PLUS1 Code Generator
   _AppId1 = &_AppIdConst1;
   _AppId2 = &_AppIdConst2;
   _AppId3 = &_AppIdConst3;

   // OS Exec Example Function Call
   (void)P1C_OS_SetExecTimeOut(MAIN_LOOP_TASK_RATE);

   // LED Example
   Led.Green = TRUE;
   Led.Red   = TRUE;

   // Init SocketCAN sockets
   if (P1C_CAN_Init() != FALSE)
   {
      // throw an application framework fault
      ApplicationFrameworkHealth_ThrowFault(P1C_CAN_INIT, OS_CAN_INITIALIZATION_FAILED, 0);
   }

   // BAUD will default to 250K
   (void)P1C_CAN_SetBaudrate(0u, 250000u);
   (void)P1C_CAN_SetBaudrate(1u, 250000u);
   (void)P1C_CAN_SetBaudrate(2u, 250000u);

   // Start test tasks DO NOT call this more than once.
   MAIN_APPLICATION_INIT();
//   P1C_Demo_Init();
}

////////////////////////////////////////////////////////////////////////////////
void P1C_Api_MainTask(void)
{
    // Call Test Functions
   MAIN_APPLICATION_TASK();
//   P1C_Demo_Main();
}
