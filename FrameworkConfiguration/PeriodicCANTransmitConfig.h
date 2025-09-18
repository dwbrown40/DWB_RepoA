/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : PeriodicCANTransmitConfig.h
* Original Date   : February 10, 2025
* Original Author : David Brown
* Description     : Configuration file for the Periodic CAN Transmit object.
*
* Copyright (c) 2025 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef PERIODIC_CAN_TRANSMIT_CONFIG_H
#define PERIODIC_CAN_TRANSMIT_CONFIG_H

// includes
#include "AppSpecificIDList.h"
#include "AppSpecificSPNList.h"
#include "CommonIncludes.h"
#include "DataLayer.h"
#include "StandardJ1939PGNList.h"

// defines
#define NUM_CAN_MESSAGE_DATA_ELEMENTS      0
#define NUM_PERIODIC_CAN_TRANSMIT_MESSAGES 0

// typedefs

// structure for a linked list of data elements that go into a CAN message
typedef struct
{
   U8 byStartBit;    // zero indexed
   U8 byFieldSize;   // in bits
   U32 dwSPN;
   U16 wID;
   U16 wISOBUSID;
   float flScale;    // divisor
   float flOffset;
   const struct CAN_MSG_DATA_ELEMENT_DEFN_ST *pstNextDataElement;
} CAN_MSG_DATA_ELEMENT_DEFN_ST;


typedef struct
{
   U8             byCANChannelFlags;
   CAN_PRIORITY_E ePriority;
   U16            wPGN;
   U8             byDestinationAddress;
   U16            wRepRate;         // mS - just in case we have a need to change the rep rate on the fly
   BOOL           fUseCommandByte1;
   U8             byCommandByte1;
   BOOL           fUseCommandByte2;
   U8             byCommandByte2;
   U8             byNumBytesToTransmit;
   const CAN_MSG_DATA_ELEMENT_DEFN_ST *pstDataElementPointer;
} PERIODIC_CAN_MESSAGE_DEFN_ST;

#ifdef ALLOCATE_PERIODIC_CAN_MESSAGE_STRUCTURES
const CAN_MSG_DATA_ELEMENT_DEFN_ST gastCANMsgDataElements[NUM_CAN_MESSAGE_DATA_ELEMENTS] =
{
//  byStartBit, byFieldSize, dwSPN,                          wID,                  wISOBUSID,            flScale,  flOffset, pstNextDataElement
//   {0,          32,          NULL_SPN,                       TOMATO_HARVEST_COUNT, NULL_ISOBUS_ID,       1.0f,     0.0f,     (const struct CAN_MSG_DATA_ELEMENT_DEFN_ST *)&gastCANMsgDataElements[1]},
//   {32,         16,          HYDRAULIC_OIL_TEMPERATURE,      NULL_SYSTEM_ID,       NULL_ISOBUS_ID,       0.03125f, 273.0f,   NULL/*(const struct CAN_MSG_DATA_ELEMENT_DEFN_ST *)&gastCANMsgDataElements[2]*/}
//   {32,         32,          NULL_SPN, NULL_SYSTEM_ID,       ISOBUS_ID_DWORD_TEST, 1.0f,    0.0f,     NULL}
};

const PERIODIC_CAN_MESSAGE_DEFN_ST gastPeriodicCANTransmitMessages[NUM_PERIODIC_CAN_TRANSMIT_MESSAGES] =
{
//  byCANChannelFlags,  ePriority,      wPGN,                      byDestinationAddress, wRepRate, fUseCommandByte1, byCommandByte1, fUseCommandByte2, byCommandByte2, byNumBytesToTransmit, pstDataElementPointer
//   {CAN_CHANNEL_0_FLAG, CAN_PRIORITY_6, TOMATO_MACHINE_STATES_PGN, 0xFF,                 20,       FALSE,            0,              FALSE,            0,              8,                    &gastCANMsgDataElements[0]}
};

#endif


#endif // PERIODIC_CAN_TRANSMIT_CONFIG_H
