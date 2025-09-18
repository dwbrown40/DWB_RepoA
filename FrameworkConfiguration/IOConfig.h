/***************************************************************************************************
*
* Project         : XL104 Application Framework
* Filename:       : IOConfig.h
* Original Date   : 12th June, 2024
* Original Author : David Brown
* Description     : Configuration file for I/O. This file will eventually be auto generated.
*
* Copyright (c) 2024 - Oxbo Corporation
* All rights reserved
*
***************************************************************************************************/
#ifndef IO_CONFIG_XL104_H
#define IO_CONFIG_XL104_H

// includes
#include "CommonIncludes.h"
#include "ConnectorPinEnumeration.h"
#include "Danfoss_IODefines.h"
#include "interface.h"
#include "J1939DiagnosticMessagingConfig.h"

// defines
#define DFLT_DIG_THRESHOLD_LO         2000
#define DFLT_DIG_THRESHOLD_HI         3000
// defines for the configuration of the I/O - Note that zero can be used as long as
// the corresponding variable structure is empty. The compiler doesn't care. With a value
// of zero, the initialization code for the given type of input/output will not be invoked.
#define NUMBER_OF_D4_DIGITAL_INPUTS           0        // DIN inputs
#define NUMBER_OF_DA1_INPUTS                  0        // DIN/AIN/CAN shield set to AIN
#define NUMBER_OF_DAF1_INPUTS                 0        // DIN/AIN - C1.10/C1/21 can be paired for quadrature encoder inputs
#define NUMBER_OF_DAFRC4_INPUTS               0        // DIN/AIN/Freqin/Rheo/Current - C1.16/C1.18 can be paired for quadrature encoder inputs
#define NUMBER_OF_DOUT2_OUTPUTS               0        // DOUT
#define NUMBER_OF_DOUT32_OUTPUTS              0        // DOUT (4A)
/*
   PWM12 outputs will demonstrate:

   - mode 0 (push/pull DOUT)
   - mode 3 (open loop PWM)
   - mode 5 (closed loop PWM with dither)
   - mode 6 (PVG)
   - mode 7 (H-bridge open loop - C1.37/C1.38)
   - mode 8 (H-bridge closed loop with dither - C1.47/C1.48)
*/
#define NUMBER_OF_PWM12_OUTPUTS               0        // PWM/DOUT/PVGOUT* (* denotes attachment to safety FET)
/*
   PWM13 outputs will demonstrate:

   - mode 1 (sourcing DOUT)
   - mode 4 (closed loop PWM)
   - mode 6 (PVG)
   - mode 7 (H-bridge open loop - C1.31/C1.42)
   - mode 8 (H-bridge closed loop with dither - C1.32/C1.41)
*/
#define NUMBER_OF_PWM13_OUTPUTS               0        // PWM/DOUT/PVGOUT* (* denotes attachment to safety FET)

// now some defines for the power supplies
#define TURN_ON_5V_SUPPLY         FALSE
#define TURN_ON_VARIABLE_SUPPLY   FALSE
#define VARIABLE_SUPPLY_VOLTAGE   5000   // mV - range is 3000 - 12000

// typedefs

// structure for initialization of the D4 inputs
typedef struct
{
   S_D4_INTERFACE_STRUCT_t         *pstD4Pin;                  // DIN only specific inputs are of type D4
   U8                              byInputBias;                // No pull up/pull down, pull up or pull down are the options
   CONNECTOR_PIN_ENCODED_VALUE_E   eConnectorPinEncodedValue;  // encoded connector pin value - used to throw the right application/framework fault
   U32                             dwSPN;                      // SPN value associated with this pin
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute; // defines the attributes for a given input pin that are stored in the data layer
} D4_DIGITAL_INPUT_CONFIG_ST;


// structure for initialization of the DA1 inputs
typedef struct
{
   S_DA1_INTERFACE_STRUCT_t        *pstDA1Pin;                 // AIN/DIN and AIN on CAN shield pins are inputs of type DA1
   U8                              byInputBias;                // No pull up/pull down, pull up, pull down or both pull up and pull down are the options
   U8                              byRange;                    // 0 - 5.25v or 0 - 35.3v are the options
   U16                             wDigThresholdLow;           // digital input threshold low in mV
   U16                             wDigThresholdHigh;          // digital input threshold high in mV
   CONNECTOR_PIN_ENCODED_VALUE_E   eConnectorPinEncodedValue;  // encoded connector pin value
   U32                             dwSPN;                      // SPN value associated with this pin
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute; // defines the attributes for a given input pin that are stored in the data layer
} DA1_INPUT_CONFIGURATION_ST;

// structure for the initialization of the DAF1 inputs
typedef struct
{
   S_DAF1_INTERFACE_STRUCT_t       *pstDAF1Pin;                // DIN/AIN/Freq inputs are of type DAF1
   U8                              byInputBias;                // No pull up/pull down, pull up, pull down or both pull up and pull down are the options
   U8                              byRange;                    // options are 0 - 5.25v, 0 - 35.3v, 0 - 0.3675, 0 - 2.465v
   U16                             wInputMode;                 // options are normal frequency input, quad encoder enabled and phase shift enabled
   U16                             wDigThresholdLow;           // digital input threshold low in mV
   U16                             wDigThresholdHigh;          // digital input threshold high in mV
   CONNECTOR_PIN_ENCODED_VALUE_E   eConnectorPinEncodedValue;  // encoded connector pin value
   U32                             dwSPN;                      // SPN value associated with this pin
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute; // defines the attributes for a given input pin that are stored in the data layer
} DAF1_INPUT_CONFIGURATION_ST;

// structure for the initialization of the DAFRC4 inputs
typedef struct
{
   S_DAFRC4_INTERFACE_STRUCT_t     *pstDAFRC4Pin;              // DIN/AIN/FreqIn/Rheo/4-20mA inputs are of type DAFRC4
   U8                              byInputBias;                // No pull up/pull down, pull up, pull down or both pull up and pull down are the options
   U8                              byRange;                    // options are 0 - 5.25v, 0 - 35.3v, 0 - 0.3675, 0 - 2.465v
   U16                             wDigThresholdLow;           // digital input threshold low in mV
   U16                             wDigThresholdHigh;          // digital input threshold high in mV
   U16                             wInputMode;                 // options are normal frequency input, quad encoder enabled and phase shift enabled
   CONNECTOR_PIN_ENCODED_VALUE_E   eConnectorPinEncodedValue;  // encoded connector pin value
   U32                             dwSPN;                      // SPN value associated with this pin
   INPUT_PIN_FUNCTION_ATTRIBUTE_E  eInputPinFunctionAttribute; // defines the attributes for a given input pin that are stored in the data layer
} DAFRC4_INPUT_CONFIGURATION_ST;

// structure for the initialization of the DOUT2 outputs
typedef struct
{
   S_DOUT2_INTERFACE_STRUCT_t     *pstDOUT2Pin;               // DOUT (4A) outputs are of type DOUT32
   CONNECTOR_PIN_ENCODED_VALUE_E  eConnectorPinEncodedValue;  // encoded connector pin value
   U32                            dwSPN;                      // SPN value associated with this pin
   VARIABLE_TYPE_E                eVariableType;              // variable type that should be residing in the data layer
   OUTPUT_PIN_FUNCTION_TYPE_E     eOutputPinFunctionType;     // defines the relationship between the value in the data layer and the local output
} DOUT2_OUTPUT_CONFIGURATION_ST;

// structure for the initialization of the DOUT32 outputs
typedef struct
{
   S_DOUT32_INTERFACE_STRUCT_t   *pstDOUT32Pin;              // DOUT (4A) outputs are of type DOUT32
   S_SAFEBANK_INTERFACE_STRUCT_t *pstSafeBankPin;            // associated safebank pin to turn on
   CONNECTOR_PIN_ENCODED_VALUE_E eConnectorPinEncodedValue;  // encoded connector pin value
   U32                           dwSPN;                      // SPN value associated with this pin
   VARIABLE_TYPE_E               eVariableType;              // variable type that should be residing in the data layer
   OUTPUT_PIN_FUNCTION_TYPE_E    eOutputPinFunctionType;     // defines the relationship between the value in the data layer and the local output
} DOUT32_OUTPUT_CONFIGURATION_ST;

// structure for the initialization of the PWM12 outputs
typedef struct
{
   S_PWM12_INTERFACE_STRUCT_t    *pstPWM12Pin;               // PWM/DOUT/PVGOUT* outputs are of type PWM12. * denotes that a safety FET is available.
   U16                           wOutputMode;                // 5 PWM, 3 DOUT, 1 PVG and 2 (only available on select PWM12 pins) H-bridge options are available
   U16                           wFrequency;                 // PWM frequency. Applies to H-bridge and PVG as well
   U16                           wCurrentChargeLimit;        // specifies limit of current change in 0.1 mA/mS. If exceeded, safety FET will kick in
   U16                           wDitherFrequency;           // in Hz. Applicable to PWM closed loop or H-bridge closed loop
   U16                           wDitherAmplitude;           // in 0.1 mA. Applicable to PWM closed loop or H-bridge closed loop
   CONNECTOR_PIN_ENCODED_VALUE_E eConnectorPinEncodedValue;  // encoded connector pin value
   U32                           dwSPN;                      // SPN value associated with this pin
   VARIABLE_TYPE_E               eVariableType;              // variable type that should be residing in the data layer
   OUTPUT_PIN_FUNCTION_TYPE_E    eOutputPinFunctionType;     // defines the relationship between the value in the data layer and the local output
} PWM12_OUTPUT_CONFIGURATION_ST;

// structure for the initialization of the PWM13 outputs
typedef struct
{
   S_PWM13_INTERFACE_STRUCT_t    *pstPWM13Pin;               // PWM/DOUT/PVGOUT outputs are of type PWM13
   U16                           wOutputMode;                // 5 PWM, 3 DOUT, 1 PVG and 2 (only available on select PWM13 pins) H-bridge options are available
   U16                           wFrequency;                 // PWM frequency. Applies to H-bridge and PVG as well
   U16                           wCurrentChargeLimit;        // specifies limit of current change in 0.1 mA/mS. If exceeded, safety FET will kick in
   U16                           wDitherFrequency;           // in Hz. Applicable to PWM closed loop or H-bridge closed loop
   U16                           wDitherAmplitude;           // in 0.1 mA. Applicable to PWM closed loop or H-bridge closed loop
   CONNECTOR_PIN_ENCODED_VALUE_E eConnectorPinEncodedValue;  // encoded connector pin value
   U32                           dwSPN;                      // SPN value associated with this pin
   VARIABLE_TYPE_E               eVariableType;              // variable type that should be residing in the data layer
   OUTPUT_PIN_FUNCTION_TYPE_E    eOutputPinFunctionType;     // defines the relationship between the value in the data layer and the local output
} PWM13_OUTPUT_CONFIGURATION_ST;


// allocate our arrays of structures
#ifdef NUMBER_OF_D4_DIGITAL_INPUTS
const D4_DIGITAL_INPUT_CONFIG_ST gastD4DigitalInputConfig[NUMBER_OF_D4_DIGITAL_INPUTS] =
{
//  pstD4Pin, byInputBias,            eConnectorPinEncodedValue, dwSPN,                       eInputPinFunctionAttribute
};
#endif

#ifdef NUMBER_OF_DA1_INPUTS
const DA1_INPUT_CONFIGURATION_ST gastDA1InputConfig[NUMBER_OF_DA1_INPUTS] =
{
//  pstDA1Pin, byInputBias,                            byRange,            wDigThresholdLow, wDigThresholdHigh, eConnectorPinEncodedValue, dwSPN,                            eInputPinFunctionAttribute
};
#endif

#ifdef NUMBER_OF_DAF1_INPUTS
const DAF1_INPUT_CONFIGURATION_ST gastDAF1InputConfig[NUMBER_OF_DAF1_INPUTS] =
{
//  pstDAF1Pin, byInputBias,                           byRange,            wInputMode,             wDigThresholdLow, wDigThresholdHigh, eConnectorPinEncodedValue, dwSPN,                              eInputPinFunctionAttribute
};
#endif

#ifdef NUMBER_OF_DAFRC4_INPUTS
const DAFRC4_INPUT_CONFIGURATION_ST gastDAFRC4InputConfig[NUMBER_OF_DAFRC4_INPUTS] =
{
//  pstDAFRC4Pin, byInputBias,                           byRange,            wDigThresholdLow, wDigThresholdHigh, wInputMode,            eConnectorPinEncodedValue, dwSPN,                                  eInputPinFunctionAttribute
};
#endif

#ifdef NUMBER_OF_DOUT2_OUTPUTS
const DOUT2_OUTPUT_CONFIGURATION_ST gastDOUT2DigitalOutputConfig[NUMBER_OF_DOUT2_OUTPUTS] =
{
//  pstDOUT2Pin, eConnectorPinEncodedValue, dwSPN,                            eVariableType, eOutputPinFunctionType
};
#endif

#ifdef NUMBER_OF_DOUT32_OUTPUTS
const DOUT32_OUTPUT_CONFIGURATION_ST gastDOUT32DigitalOutputConfig[NUMBER_OF_DOUT32_OUTPUTS] =
{
//  pstDOUT32Pin, pstSafeBankPin, eConnectorPinEncodedValue, dwSPN,                            eVariableType,  eOutputPinFunctionType
};
#endif

#ifdef NUMBER_OF_PWM12_OUTPUTS
const PWM12_OUTPUT_CONFIGURATION_ST gastPWM12OutputConfig[NUMBER_OF_PWM12_OUTPUTS] =
{
};
#endif

#ifdef NUMBER_OF_PWM13_OUTPUTS
const PWM13_OUTPUT_CONFIGURATION_ST gastPWM13OutputConfig[NUMBER_OF_PWM13_OUTPUTS] =
{
};
#endif

// public functions


#endif // IO_CONFIG_XL104_H
