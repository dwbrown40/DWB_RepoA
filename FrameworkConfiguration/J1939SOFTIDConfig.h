/***************************************************************************************************
*
* Project         : Danfoss XL104 Application Framework
* Filename:       : J1939SOFTIDConfig.h
* Original Date   : 27th Feb, 2024
* Original Author : David Brown
* Description     : Configuration file for J1939 SOFT id.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef J1939_SOFT_CONFIG_H
#define J1939_SOFT_CONFIG_H

// includes

// define for Application Framework Software version
#define APPLICATION_FRAMEWORK_MAJOR_VERSION  1
#define APPLICATION_FRAMEWORK_MINOR_VERSION  5

// some defines for ECU ID PGN request information
#define SOFT_ID_FIELDS                 0x01   // 1 Byte
#define SOFT_ID_FIELDS_SIZE            1
#define SOFT_ID_OXBO_PART_NUMBER       "PART NUMBER: PA0004731"      // 9 bytes
#define SOFT_ID_SOFTWARE_VERSION       "VERSION: 02.01.000"
#define SOFT_ID_COMPILED_DATE          __DATE__         // 11 bytes mm dd yyyy
#define SOFT_ID_COMPILED_TIME          __TIME__         // 8 bytes hh:mm:ss
// each of the defines above are strings, so this adds a bit to each sizeof() entry in the
// calculation below. This works out well because the SOFT PGN response requires a * between each
// field that is present in the PGN response. Note that the application framework version is
// appended in the PGNRequestHandling object. This will be represented by OxboAFx.x.x
#define SOFT_ID_BUFFER_SIZE            SOFT_ID_FIELDS_SIZE + sizeof(SOFT_ID_OXBO_PART_NUMBER) + sizeof(SOFT_ID_SOFTWARE_VERSION) +\
                                       sizeof(SOFT_ID_COMPILED_DATE) + sizeof(SOFT_ID_COMPILED_TIME)

#endif // J1939_SOFT_CONFIG_H
