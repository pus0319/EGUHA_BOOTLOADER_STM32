/*
 * egtn_bootloader_main.h
 *
 *  Created on: Dec 15, 2025
 *      Author: USER
 */

#ifndef EGTN_APP_EGTN_BOOTLOADER_MAIN_H_
#define EGTN_APP_EGTN_BOOTLOADER_MAIN_H_

#include "main.h"
#include "tim.h"

#include <egtn_embd_fs.h>

#include "egtn_mw_gpio.h"

#include "egtn_lib_logging.h"

#define EGUHA_BOOTLOADER_VERSION	"01"

#define EGTN_MAIN_APP_ADDRESS	0x08010000U

void EGTN_BOOTLOADER_jumptoapplication(void);
void EGTN_BOOTLOADER_process(void);

#endif /* EGTN_APP_EGTN_BOOTLOADER_MAIN_H_ */
