/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : UDSRemoteOutputClientConfig.h
* Original Date   : 13th June, 2025
* Original Author : David Brown
* Description     : Configuration file for the UDS Remote Output Client object.
*
* Copyright (c) 2025 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef UDS_REMOTE_OUTPUT_CLIENT_CONFIG_H
#define UDS_REMOTE_OUTPUT_CLIENT_CONFIG_H

// includes
#include "AppSpecificSPNList.h"
#include "CommunicationsConfig.h"
#include "UDSPinStatus.h"
#include "WriteDataByIDDefinition.h"

// defines
// if this controller is not interested in any remote outputs, just set the defines below to zero
// and make sure the gastRemoteInputRequestStructures is empty
#define NUM_REMOTE_OUTPUT_REQUEST_STRUCTS      0
#define NUM_REMOTE_OUTPUT_CONTROLLERS          0


// typedefs
typedef struct
{
   U8 byServerAddress;                      // address to send the CAN message to
   U8 byCANChannel;                         // channel to use for the CAN message
   U32 dwSPN;                               // SPN value needed to access the value in the data layer
   WRITE_DATA_BY_ID_LIST_E eDiagnosticID;   // DID to use in the WriteDataByID request
   UDS_PIN_STATUS_DID_E ePinStatusID;      // DID to use in the ReadDataByID request for remote pin status
   U16 wSetOutputTransmissionRate;          // rate for CAN messaging to set the remote output in mS - 20 mS is the resolution of our timing
   U16 wPinInfoTransmissionRate;            // rate for CAN messaging to request the pin information in mS
} REMOTE_OUTPUT_REQUEST_INFO_ST;


#ifdef ALLOCATE_UDS_REMOTE_OUTPUT_CONFIG_STRUCTURE
// the structures below will need to be grouped by Address To Request From/transmission rate
// the UDSRemoteOutputClient object is depending on this
const REMOTE_OUTPUT_REQUEST_INFO_ST gastRemoteOutputRequestStructures[NUM_REMOTE_OUTPUT_REQUEST_STRUCTS] =
{
 //  byServerAddress,         byCANChannel,          dwSPN,                          eDiagnosticID,          ePinStatusID,             wSetOutputTransmissionRate,  wPinInfoTransmissionRate
//   {MAIN_CONTROLLER_ADDRESS, CAN_DIAGNOSTICS_BUS,   SICKLE_REVERSE_COIL_SPN,        C1P43_DIGITAL_OUT_DID,  C1P43_UDS_PIN_STATUS_DID, 100,                         1000}
};
#endif // ALLOCATE_UDS_REMOTE_OUTPUT_CONFIG_STRUCTURE

#endif // UDS_REMOTE_OUTPUT_CLIENT_CONFIG_H
