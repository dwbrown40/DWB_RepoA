/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : NVDataConfig.h
* Original Date   : 7th Oct, 2024
* Original Author : David Brown
* Description     : Configuration file for NVM data.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef NV_DATA_CONFIG_H
#define NV_DATA_CONFIG_H


/*-------------------------------------------------------
   Include files
   -------------------------------------------------------*/
//#include "datatypes.h"
#include "DM2Struct.h"
#include "EEUSER_public.h"
#include "interface_app.h"

/*-------------------------------------------------------
   Definitions
   -------------------------------------------------------*/
// the define below is used in the memory access table in diagdata_app.c
// the structure referenced by the define is allocated in NVMManager.c and externed in this file (below)
#define FRAMEWORK_NV_DATA gstFrameworkParametersEEWithChecksum_KernelWorkingCopy.array[0]

// define how many structures we will have in EE
#define NUM_EE_STRUCTURES  2


/*-------------------------------------------------------
   Type definitions
   -------------------------------------------------------*/
// the structure below is merely the structure defined in interface_app.h (via Ratatosk and Checkpoints.idl)
// with the addition of a checksum
typedef struct __attribute__((__packed__))
{
   FRAMEWORK_PARAMETERS_EE_ST array[1];
   U16 checksum;
} FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST;

// extern so that diagdata_app can set up the indirect Service Tool interface table
// diagdata_app includes this header file via an entry in the .idl file, which Ratatosk picks
// up on and adds the include line in the generated file
extern FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST gstFrameworkParametersEEWithChecksum_KernelWorkingCopy;
extern FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST gstFrameworkParametersEEWithChecksum_CopyOfKernelWorkingCopy;

// define the DM2 structure the way that Danfoss likes to do it
// this structure will not be accessible via Service Tool - DM2's can be viewed via CAN trace
typedef struct __attribute__((__packed__))
{
   EE_DM2_ST array[NUM_DM2_STRUCTURES];       // 40 DM2's ought to be enough
   U16 checksum;
} DM2_EE_WITH_CHECKSUM_ST;


// structure used for configuring/setting up structures in EE (via NVMManager object)
typedef struct
{
   S_NV_EEUSER_ADVANCED_T *pstEEDescriptor;
   U16                    wEEMemorySize;
   void                   *pstPage0Copy;
   void                   *pstPage1Copy;
   void                   *pstProgramCopy;
   void                   *pstKernelWorkingCopy;
   const void             *pkDefaultValues;
   U32                    wResetMemorySize;
}  NVM_MANAGER_KERNEL_ST;

#ifdef ALLOCATE_EE_MEMORY
// allocate default value structure and then the memory needed by the Danfoss EE driver
const FRAMEWORK_PARAMETERS_EE_ST gstFrameworkParametersDefaultValues =
{
   FALSE,                // fXmitFrameworkHealthMsgs
   0xAB,                 // byTestWord
};

S_NV_EEUSER_ADVANCED_T gstFrameworkParametersEEWithChecksumKernelDescriptor;
FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST gstFrameworkParametersEEWithChecksum_KernelWorkingCopy  __attribute__((section(".UserNVRAMbss")));
static FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST scstFrameworkParametersEEWithChecksum_ProgramCopy;
static FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST scstFrameworkParametersEEWithChecksum_Page0Copy;
static FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST scstFrameworkParametersEEWithChecksum_Page1Copy;
// now create a copy of the kernel working copy
FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST gstFrameworkParametersEEWithChecksum_CopyOfKernelWorkingCopy  __attribute__((section(".UserNVRAMbss")));

// allocate default value structure and then the memory needed by the Danfoss EE driver
const EE_DM2_ST gastDefaultDM2Values[NUM_DM2_STRUCTURES] =
{
//  dwEEDM2SPN,      byEEDM2FMI,      byEEDM2OccurrenceCount
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE},
   {DUMMY_SPN_VALUE, DUMMY_FMI_VALUE, DUMMY_OCCURRENCE_COUNT_VALUE}
};

S_NV_EEUSER_ADVANCED_T gstDM2EEWithChecksumKernelDescriptor;
DM2_EE_WITH_CHECKSUM_ST gstDM2EEWithChecksum_KernelWorkingCopy  __attribute__((section(".UserNVRAMbss")));
static DM2_EE_WITH_CHECKSUM_ST scstDM2EEWithChecksum_ProgramCopy;
static DM2_EE_WITH_CHECKSUM_ST scstDM2EEWithChecksum_Page0Copy;
static DM2_EE_WITH_CHECKSUM_ST scstDM2EEWithChecksum_Page1Copy;

// then set up our configuration structure
const NVM_MANAGER_KERNEL_ST gstEEKernelStructs[NUM_EE_STRUCTURES] =
{
   {(void *)&gstDM2EEWithChecksumKernelDescriptor, sizeof(DM2_EE_WITH_CHECKSUM_ST), (void *)&scstDM2EEWithChecksum_Page0Copy, (void *)&scstDM2EEWithChecksum_Page1Copy, (void *)&scstDM2EEWithChecksum_ProgramCopy, (void *)&gstDM2EEWithChecksum_KernelWorkingCopy, (const void *)&gastDefaultDM2Values[0], NUM_DM2_STRUCTURES*sizeof(EE_DM2_ST)},
   {(void *)&gstFrameworkParametersEEWithChecksumKernelDescriptor, sizeof(FRAMEWORK_PARAMETERS_EE_WITH_CHECKSUM_ST), (void *)&scstFrameworkParametersEEWithChecksum_Page0Copy, (void *)&scstFrameworkParametersEEWithChecksum_Page1Copy, (void *)&scstFrameworkParametersEEWithChecksum_ProgramCopy, (void *)&gstFrameworkParametersEEWithChecksum_KernelWorkingCopy, (const void *)&gstFrameworkParametersDefaultValues, sizeof(FRAMEWORK_PARAMETERS_EE_ST)}
};
#endif

#endif /* NV_DATA_CONFIG_H*/

