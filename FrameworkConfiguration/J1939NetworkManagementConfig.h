/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : J1939NetworkManagementConfig.h
* Original Date   : 24th June, 2024
* Original Author : David Brown
* Description     : Configuration file for CAN communications on the XL104 controller.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef J1939_NETWORK_MANAGEMENT_CONFIG_H
#define J1939_NETWORK_MANAGEMENT_CONFIG_H

// includes
#include "CommunicationsConfig.h"

// some defines for the NAME field to aid in the the address claiming process
#define NUM_CAN_CHANNELS_TO_CLAIM_ADDRESS_ON  3
#define NUM_CONTROLLERS_IN_SYSTEM             1

// enums
typedef enum
{
   CONTROLLER_ID_A1,
   CONTROLLER_ID_A2,
   CONTROLLER_ID_A3,
   CONTROLLER_ID_A4,
   CONTROLLER_ID_A5,
   CONTROLLER_ID_A6,
   CONTROLLER_ID_A7,
   CONTROLLER_ID_A8,
   CONTROLLER_ID_A9,
   CONTROLLER_ID_A10,
   CONTROLLER_ID_A11,
   CONTROLLER_ID_A12,
   CONTROLLER_ID_A13,
   CONTROLLER_ID_A14,
   CONTROLLER_ID_A15,
   CONTROLLER_ID_A16,
   CONTROLLER_ID_A17,
   CONTROLLER_ID_A18,
   CONTROLLER_ID_A19,
   CONTROLLER_ID_A20
} CONTROLLER_ID_E;

// structs
typedef struct
{
   U8   byCANChannel;
   U8   byCANSourceAddress;
   U32  dwIdentityNumber;
   U16  wManufacturerCode;
   U8   byECUInstance;
   U8   byFunctionInstance;
   U8   byFunction;
   U8   byVehicleSystem;
   U8   byVehicleSystemInstance;
   U8   byIndustryGroup;
   BOOL fArbitraryAddressCapable;
} J1939_ADDRESS_CLAIM_INFO_ST;

typedef struct
{
   CONTROLLER_ID_E  eControllerID;
   U8               byCANChannel;
   U8               byControllerSourceAddress;
} CONTROLLER_ADDRESS_INFO_ST;

#ifdef ALLOCATE_NETWORK_MANAGEMENT_STRUCTS
const J1939_ADDRESS_CLAIM_INFO_ST gstAddressClaimInfo[NUM_CAN_CHANNELS_TO_CLAIM_ADDRESS_ON] =
{
//  byCANChannel byCANSourceAddress dwIdentityNumber wManufacturerCode byECUInstance byFunctionInstance byFunction byVehicleSystem, byVehicleSystemInstance byIndustryGroup fArbitraryAddressCapable
   {CAN_CHANNEL_0,   0xDA,               0x120100,        500,              0,            0,                 66,        9,               0,                      2,              FALSE},
   {CAN_CHANNEL_1,   0xDA,               0x120100,        500,              0,            0,                 66,        9,               0,                      2,              FALSE},
   {CAN_CHANNEL_2,   0xDA,               0x120100,        500,              0,            0,                 66,        9,               0,                      2,              FALSE},
};

const CONTROLLER_ADDRESS_INFO_ST gstControllerAddressInfo[NUM_CONTROLLERS_IN_SYSTEM] =
{
//  eControllerID,    byCANChannel,    byControllerSourceAddress
   {CONTROLLER_ID_A1, CAN_VEHICLE_BUS, 0x20}
};
#endif

#endif // J1939_NETWORK_MANAGEMENT_CONFIG_H
