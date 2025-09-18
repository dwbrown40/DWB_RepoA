/*
 * ISOBUSCertificationConfig.h
 *
 *  Created on: Jun 2, 2025
 *      Author: a.hernandez
 */

#ifndef SRC_FRAMEWORK_CONFIG_ISOBUSCERTIFICATIONCONFIG_H_
#define SRC_FRAMEWORK_CONFIG_ISOBUSCERTIFICATIONCONFIG_H_

#define COMPLIANCE_CERTIFICATION_YEAR 0x18 // 6 bits, 24 -> 0001 1000
#define COMPLIANCE_CERTIFICATION_REVISION 0x02 // 5 bits, 2 -> 0000 0002
#define LABORATORY_TYPE 0x1 // 2 bits, 1 -> 0001
#define LABORATORY_ID 0x1FB // 11 bits, 507 -> 0001 1111 1011
#define VT_WORKING_SET_MEMBER 0x0 // 1 bit, 0 -> 0000
#define VT_WORKING_SET_MASTER 0x1 // 1 bit, 1 -> 0001
#define VITRUAL_TERMINAL 0x1 // 1 bit, 1 -> 0001
#define CLASS_3_ECU 0x0 // 1 bit, 0 -> 0000
#define TECU_CLASS_3 0x0 // 1 bit, 0 -> 0000
#define TECU_CLASS_2 0x0 // 1 bit, 0 -> 0000
#define TECU_CLASS_1 0x0 // 1 bit, 0 -> 0000
#define MINIMUM_CF 0x1 // 1 bit, 0 -> 0000
#define GPS_RECEIVER 0x0 // 1 bit, 0 -> 0000
#define FILE_SERVER 0x0 // 1 bit, 0 -> 0000
#define TC_WORKING_SET_MEMBER 0x0 // 1 bit, 0 -> 0000
#define TC_WORKING_SET_MASTER 0x0 // 1 bit, 0 -> 0000
#define TASK_CONTROLLER 0x0 // 1 bit, 0 -> 0000
#define MESSAGE_REVISION 0x1 // 1 bit, 1 -> 0001
#define REFERENCE_NUMBER 0x0001 // 16 bits, 1 -> 0000 0000 0000 0001



#endif /* SRC_FRAMEWORK_CONFIG_ISOBUSCERTIFICATIONCONFIG_H_ */
