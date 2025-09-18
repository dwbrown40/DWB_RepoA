/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : BIOSToAppFaultsConfig.h
* Original Date   : 10th Oct, 2024
* Original Author : David Brown
* Description     : Configuration file for mapping BIOS level faults to application level faults.
*                   Vision is for this file to be auto generated from a spreadsheet at some point.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef BIOS_TO_APP_FAULTS_CONFIG
#define BIOS_TO_APP_FAULTS_CONFIG

// includes
#include "ConnectorPinEnumeration.h"
#include "HardwareIOManager.h"
#include "J1939DiagnosticMessagingConfig.h"

#define NUM_BIOS_LEVEL_FAULTS 0

typedef struct
{
   CONNECTOR_PIN_ENCODED_VALUE_E eConnectorPinEncodedValue;
   U16                           wBIOSFault;
   J1939_FAULT_NAMES_E           eFaultToThrow;
} BIOS_TO_APP_FAULTS_CONFIG_ST;

const BIOS_TO_APP_FAULTS_CONFIG_ST gastBIOSToAppFaultsConfig[NUM_BIOS_LEVEL_FAULTS] =
{
//  eConnectorPinEncodedValue, wBIOSFault,                        eFaultToThrow
};

#endif // BIOS_TO_APP_FAULTS_CONFIG
