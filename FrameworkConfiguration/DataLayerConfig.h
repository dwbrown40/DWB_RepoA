/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : DataLayerConfig.h
* Original Date   : 7th August, 2024
* Original Author : David Brown
* Description     : Configuration file for framework's data layer
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef DATA_LAYER_CONFIG_H
#define DATA_LAYER_CONFIG_H

// includes
#include "AppSpecificIDList.h"
#include "AppSpecificISOBUSIDList.h"
#include "AppSpecificSPNList.h"
#include "CommonIncludes.h"
#include "interface.h"
#include "NVDataConfig.h"
#include "SimulinkTypeConversions.h"

// defines
#define NUM_DATA_LAYER_ELEMENTS       1
//#define NUM_NVM_DATA_LAYER_ELEMENTS   10         // do not set to zero - if zero, just comment out this line
#define NULL_NVM_STORAGE_INTERVAL     0xFFFF
#define DEFAULT_EE_STORAGE_INTERVAL   1000       // mS

// typedefs
// define the data layer element structure
typedef struct
{
   U32                             dwSPN;                       // SPN for the given data layer element
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute;  // input pin function attribute that we want to store
   OUTPUT_PIN_FUNCTION_TYPE_E      eOutputPinFunctionType;      // output pin function type that we want to store
   U16                             wID;                         // some elements won't have an SPN - they will have an ID
   ID_ENTITY_ATTRIBUTES_E          eIDEntityAttributes;         // value, state or command
   U16                             wISOBUSID;                   // object pool related elements - not sure how much this will be used
   ISOBUS_ID_ENTITY_ATTRIBUTES_E   eISOBUSIDEntityAttributes;   // value, state or command
   void                            *pVar;                       // pointer to memory allocated for the given data layer element
   VARIABLE_TYPE_E                 eVariableType;               // variable type (storage class) that is stored in data layer RAM
   BOOL                            fStoreToNVM;                 // flag on whether or not to store to NVM
   U16                             wStorageInterval;            // how often to store to NVM (mS)
   void                            *pEEKernelWorkingCopy;       // pointer to a memory location in the NVM manager object - kernel working copy
   void                            *pEECopyOfKernelWorkingCopy; // pointer to a memory location in the NVM manager object - copy of kernel working copy
   VARIABLE_TYPE_E                 eNVMVariableType;            // variable type in EE user structure
} DATA_LAYER_ELEMENT_ST;

// define the structure that will allocate memory for all the variables contained in the data layer
typedef struct
{
//   BOOL fC2p11DigIn;
   float flISBUSOGroundSpeed;
} DATA_LAYER_VAR_ST;

#ifdef ALLOCATE_DATA_LAYER_STRUCTS

static DATA_LAYER_VAR_ST scstDataLayerVars;

// then, fill out our array of data layer element structures
const DATA_LAYER_ELEMENT_ST gastJ1939DataLayerElements[NUM_DATA_LAYER_ELEMENTS] =
{
//  dwSPN,                                        eInputPinFunctionAttribute, eOutputPinFunctionType,    wID,                    eIDEntityAttributes,  wISOBUSID,               eISOBUSIDEntityAttributes,  pVar,                                                           eVariableType,       fStoreToNVM, wStorageInterval,             pEEKernelWorkingCopy,                                                               pEECopyOfKernelWorkingCopy,                                                                                               eNVMVariableType
//   {C2P11_SAMPLE_APP_D4_DIN_SPN,                  IPFA_DIGITAL,               OPFT_NONE,                 NULL_SYSTEM_ID,         IDEA_NONE,            NULL_ISOBUS_ID,          IIDEA_NONE,              (void *)&scstDataLayerVars.fC2p11DigIn,                            VT_BOOLEAN,          FALSE,       NULL_NVM_STORAGE_INTERVAL,    NULL,                                                                               NULL,                                                                                                                     VT_UNKNOWN}
   {ISOBUS_GROUND_BASED_SPEED_SPN,                IPFA_NONE,                  OPFT_NONE,                 NULL_SYSTEM_ID,         IDEA_NONE,            NULL_ISOBUS_ID,          IIDEA_NONE,                (void *)&scstDataLayerVars.flISBUSOGroundSpeed,                  VT_FLOAT,            FALSE,       NULL_NVM_STORAGE_INTERVAL,    NULL,                                                                               NULL,                                                                                                                     VT_UNKNOWN}
};
#endif

#endif // DATA_LAYER_CONFIG_H
