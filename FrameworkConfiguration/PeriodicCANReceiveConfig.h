/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : PeriodicCANReceiveConfig.h
* Original Date   : July 24, 2025
* Original Author : David Brown
* Description     : Configuration file for the Periodic CAN Receive object.
*
* Copyright (c) 2025 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef PERIODIC_CAN_RECEIVE_CONFIG_H
#define PERIODIC_CAN_RECEIVE_CONFIG_H

// includes
#include "AppSpecificIDList.h"
#include "AppSpecificSPNList.h"
#include "CommonIncludes.h"
#include "CommunicationsConfig.h"
#include "DataLayer.h"
#include "StandardJ1939PGNList.h"

// defines
#define NUM_PERIODIC_CAN_RECEIVE_DATA_ELEMENTS 0

// typedefs
typedef struct
{
   U8   byCANChannel;
   U8   bySourceAddress;     // CAN address of the
   U16  wPGN;
   U16  wRepRate;            // mS
   BOOL fCheckCommandByte1;
   U8   byCommandByte1;
   BOOL fCheckCommandByte2;
   U8   byCommandByte2;
   U8   byStartBit;
   U8   byFieldSize;
   float flScale;            // scale is multiplied by received value 1st
   float flOffset;           // offset is subtracted from the descaled received value
   BOOL fDescale;
   U32  dwSPN;
   U16  wID;
   U16  wISOBUSID;
} PERIODIC_CAN_RX_MESSAGE_DEFN_ST;

#ifdef ALLOCATE_PERIODIC_CAN_RECEIVE_DATA_ELEMENT_STRUCTURES
const PERIODIC_CAN_RX_MESSAGE_DEFN_ST gastCANMsgRxDataElements[NUM_PERIODIC_CAN_RECEIVE_DATA_ELEMENTS] =
{
//  byCANChannel,       bySourceAddress,    wPGN,                           wRepRate, fCheckCommandByte1, byCommandByte1, fCheckCommandByte2, byCommandByte2, byStartBit, byFieldSize, flScale, flOffset, fDescale, dwSPN,                  wID,            wISOBUSID
//   {CAN_POWERTRAIN_BUS, ENGINE_ECU_ADDRESS, ELECTRONIC_ENGINE_CONTROLLER_1, 50,       FALSE,              0,              FALSE,              0,              24,         16,          0.125f,  0.0f,     TRUE,     ACTUAL_ENGINE_SPEED,    NULL_SYSTEM_ID, NULL_ISOBUS_ID}
//   {CAN_POWERTRAIN_BUS, ENGINE_ECU_ADDRESS, ELECTRONIC_ENGINE_CONTROLLER_1, 50,       FALSE,              0,              FALSE,              0,              0,          4,           1.0f,    0.0f,     TRUE,     ENGINE_TORQUE_MODE_SPN, NULL_SYSTEM_ID, NULL_ISOBUS_ID}
};

#endif // ALLOCATE_PERIODIC_CAN_RECEIVE_DATA_ELEMENT_STRUCTURES


#endif // PERIODIC_CAN_RECEIVE_CONFIG_H
