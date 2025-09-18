/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : CommunicationsConfig.h
* Original Date   : 24th June, 2024
* Original Author : David Brown
* Description     : Configuration file for CAN communications on the XL104 controller.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef COMMUNICATION_CONFIG_XL104
#define COMMUNICATION_CONFIG_XL104

// includes
#include "interface.h"

// defines
#define DANFOSS_SERVICE_TOOL_ADDRESS  0xF1  // used to filter out messages from the service tool
// defines for the XL104 CAN ports
#define NUMBER_OF_CAN_PORTS          3
#define CAN_CHANNEL_0                0
#define CAN_CHANNEL_1                1
#define CAN_CHANNEL_2                2
#define CAN_BUS_NONE                 255
#define THIS_CONTROLLERS_ADDRESS     32

// now define what XL104 port will be assigned to the various ports we have in our standard CAN bus architecture
#define CAN_DIAGNOSTICS_BUS          CAN_CHANNEL_0
#define CAN_POWERTRAIN_BUS           CAN_CHANNEL_1
#define CAN_VEHICLE_BUS              CAN_CHANNEL_2
#define CAN_IMPLEMENT_ISO_BUS        CAN_CHANNEL_0
#define CAN_HEADER_BUS               CAN_BUS_NONE
#define CLAAS_CAB_BUS                CAN_BUS_NONE
#define FRAMEWORK_HEALTH_BUS         CAN_CHANNEL_2     // defining this turns on application framework CAN messaging - ~20% CAN bus load is added
#define FRAMEWORK_FAULTS_PGN         0x18FF0600
#define TASK_TIMINGS1_PGN            0x18FF0700
#define TASK_TIMINGS2_PGN            0x18FF0800
#define TASK_TIMINGS3_PGN            0x18FF0900

// the rest of our defines
#define IO_CAN_EXT_FRAME  1


// bring over the CAN structure definition from TTControl. Danfoss does not have its own structure
// and a lot of the existing CAN code is written around this structure
typedef struct io_can_data_frame_
{
    U8 data[8];      /**< data buffer */
    U8 length;       /**< number of words in transmit buffer */
    U8 id_format;    /**< standard or extended format */
    U32 id;          /**< ID for CAN communication */
} IO_CAN_DATA_FRAME;

#define CAN_CHANNEL_NONE             254

#endif // COMMUNICATION_CONFIG_XL104
