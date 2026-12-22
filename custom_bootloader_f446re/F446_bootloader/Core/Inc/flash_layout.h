/*
 * flash-layout.h
 *
 *  Created on: Dec 2, 2026
 *      Author: Srinivas B H
 */

#ifndef INC_FLASH_LAYOUT_H_
#define INC_FLASH_LAYOUT_H_

#define BL_START_ADDR   0x08000000//32Kb
#define APP_HEADER_ADDR 0x08008000//16kb
#define APP_START_ADDR  0x0800C000//464kb
#define APP_MAX_SIZE    464*1024

#endif /* INC_FLASH_LAYOUT_H_ */
