/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : NonPeriodicCANTransmitConfig.h
* Original Date   : 8th August, 2025
* Original Author : David Brown
* Description     : Configuration file for the Non-Periodic CAN Transmit object.
*
* Copyright (c) 2025 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef NON_PERIODIC_CAN_TRANSMIT_CONFIG_H
#define NON_PERIODIC_CAN_TRANSMIT_CONFIG_H

// includes
#include "AppSpecificIDList.h"
#include "AppSpecificSPNList.h"
#include "CommonIncludes.h"
#include "DataLayer.h"
#include "StandardJ1939PGNList.h"

// defines
#define NUM_NON_PERIODIC_CAN_MESSAGE_DATA_ELEMENTS      0
#define NUM_NON_PERIODIC_CAN_TRANSMIT_MESSAGES          0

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
   const struct NON_PERIODIC_CAN_MSG_DATA_ELEMENT_DEFN_ST *pstNextNonPeriodicDataElement;
} NON_PERIODIC_CAN_MSG_DATA_ELEMENT_DEFN_ST;


typedef struct
{
   U8             byCANChannelFlags;
   CAN_PRIORITY_E ePriority;
   U16            wPGN;
   U8             byDestinationAddress;
   U16            wRepRate;         // mS
   U16            wCheckRate;       // mS
   BOOL           fUseCommandByte1;
   U8             byCommandByte1;
   BOOL           fUseCommandByte2;
   U8             byCommandByte2;
   U8             byNumBytesToTransmit;
   const NON_PERIODIC_CAN_MSG_DATA_ELEMENT_DEFN_ST *pstNonPeriodicDataElementPointer;
} NON_PERIODIC_CAN_MESSAGE_DEFN_ST;

#ifdef ALLOCATE_NON_PERIODIC_CAN_MESSAGE_STRUCTURES
const NON_PERIODIC_CAN_MSG_DATA_ELEMENT_DEFN_ST gastNonPeriodicCANMsgDataElements[NUM_NON_PERIODIC_CAN_MESSAGE_DATA_ELEMENTS] =
{
//  byStartBit, byFieldSize, dwSPN,     wID,                           wISOBUSID,       flScale,  flOffset, pstNextNonPeriodicDataElement
//   {4,          4,           NULL_SPN,  LOW_BEAMS_ON_STATUS_ID,        NULL_ISOBUS_ID,  0.5f,     0.0f,     (const struct NON_PERIODIC_CAN_MSG_DATA_ELEMENT_DEFN_ST *)&gastNonPeriodicCANMsgDataElements[1]},
//   {14,         2,           NULL_SPN,  WORK_LIGHTS_STATUS_ID,         NULL_ISOBUS_ID,  1.0f,     0.0f,     NULL}
};

const NON_PERIODIC_CAN_MESSAGE_DEFN_ST gastNonPeriodicCANTransmitMessages[NUM_NON_PERIODIC_CAN_TRANSMIT_MESSAGES] =
{
//  byCANChannelFlags,  ePriority,      wPGN,                          byDestinationAddress, wRepRate, wCheckRate,  fUseCommandByte1, byCommandByte1, fUseCommandByte2, byCommandByte2, byNumBytesToTransmit, pstNonPeriodicDataElementPointer
//   {CAN_CHANNEL_0_FLAG, CAN_PRIORITY_6, OPERATOR_EXTERNAL_LIGHTS_PGN,  0xFF,                 1000,     100,         FALSE,            0x00,           FALSE,            0x00,           8,                    &gastNonPeriodicCANMsgDataElements[0]}
};

#endif


#endif // NON_PERIODIC_CAN_TRANSMIT_CONFIG_H
