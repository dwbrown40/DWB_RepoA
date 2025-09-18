/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : UDSRemoteInputClientConfig.h
* Original Date   : 8th May, 2025
* Original Author : David Brown
* Description     : Configuration file for the UDS Remote Input Client object.
*
* Copyright (c) 2025 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef UDS_REMOTE_INPUT_CLIENT_CONFIG_H
#define UDS_REMOTE_INPUT_CLIENT_CONFIG_H

// includes
#include "AppSpecificSPNList.h"
#include "CommunicationsConfig.h"
#include "ReadDataByPeriodicIdDefinition.h"

// defines
// if this controller is not interested in any remote inputs, just set the defines below to zero
// and make sure the gastRemoteInputRequestStructures is empty
#define NUM_REMOTE_INPUT_REQUEST_STRUCTS      0
#define NUM_REMOTE_INPUT_CONTROLLERS          0


// typedefs
typedef enum
{
   RITM_SLOW = 100,     // mS
   RITM_MEDIUM = 40,    // mS
   RITM_FAST = 20,      // mS
   RITM_STOP = 0xFF
} REMOTE_INPUT_TRANSMISSION_MODE_E;

typedef struct
{
   U8 byAddressToRequestFrom;
   U8 byCANChannel;
   U32 dwSPN;
   READ_DATA_BY_PERIODIC_ID_LIST_E eDiagnosticID;
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute;
   REMOTE_INPUT_TRANSMISSION_MODE_E eXmissionMode;
} REMOTE_INPUT_REQUEST_INFO_ST;


#ifdef ALLOCATE_UDS_REMOTE_INPUT_CONFIG_STRUCTURE
// the structures below will need to be grouped by Address To Request From/transmission mode
// the UDSRemoteInputClient object is depending on this
const REMOTE_INPUT_REQUEST_INFO_ST gastRemoteInputRequestStructures[NUM_REMOTE_INPUT_REQUEST_STRUCTS] =
{
//  byAddressToRequestFrom,   byCANChannel,          dwSPN,                        eDiagnosticID,      eInputPinFunctionAttribute, eXmissionMode
// {HARVEST_CONTROLLER_ADDRESS, CAN_DIAGNOSTICS_BUS,   HYD_TEMP_SENSOR_SPN,          C1P16_VOLTAGE_DID,  IPFA_VOLTAGE,               RITM_SLOW}
};
#endif // ALLOCATE_UDS_REMOTE_INPUT_CONFIG_STRUCTURE

#endif // UDS_REMOTE_INPUT_CLIENT_CONFIG_H
