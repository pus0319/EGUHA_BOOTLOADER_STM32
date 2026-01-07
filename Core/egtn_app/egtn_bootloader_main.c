/*
 * egtn_bootloader_main.c
 *
 *  Created on: Dec 15, 2025
 *      Author: USER
 */

#include "egtn_bootloader_main.h"

void EGTN_BOOTLOADER_jumptoapplication(void)
{
	printf("-------------JUMP_TO_APPLICATION_STARTUP -------------\r\n");

	__disable_irq();
#if 0
	HAL_UART_DeInit(&huart3);

	HAL_SPI_DeInit(&hspi2);

	HAL_TIM_Base_Stop(&htim6);
	HAL_TIM_Base_DeInit(&htim6);

	HAL_GPIO_DeInit(GPIOC, BLED_Pin|GLED_Pin|RLED_Pin);
	HAL_GPIO_DeInit(GPIOB, CP_RY_Pin|MC1_Pin|SPI2_NSS_Pin|BLE_NET_STATUS_Pin|BLE_WAKEUP_OUT_Pin|BLE_WAKEUP_IN_Pin|BLE_RST_Pin|I_EMG_Pin);
	HAL_GPIO_DeInit(GPIOA, GMI_ENABLE_Pin|CCID_SELF_ENABLE_Pin|STE_LED1_Pin);
	__HAL_RCC_GPIOC_CLK_DISABLE();
	__HAL_RCC_GPIOB_CLK_DISABLE();
	__HAL_RCC_GPIOA_CLK_DISABLE();

	HAL_RCC_DeInit();// to turn off the PLL and set the clock to it's default state
	HAL_DeInit();// to disable all the peripherals
#endif

	if (*(uint32_t*)(EGTN_MAIN_APP_ADDRESS + 4) == 0xFFFFFFFF) {
		return; // invalid reset handler
	}
	uint32_t jump_address = *(volatile uint32_t*)(EGTN_MAIN_APP_ADDRESS + 4);
	__set_MSP(*(volatile uint32_t*)EGTN_MAIN_APP_ADDRESS);
	void (*app_reset_handler)(void) = (void (*)(void))(jump_address);
	app_reset_handler();
}

void EGTN_BOOTLOADER_process(void)
{
	lfs_dir_t dir_root;
	lfs_dir_t dir_common;
	lfs_file_t file_common_version;
	lfs_file_t file_common_version2;
	lfs_ssize_t fbc = 0;

	char string[40] = {'\0', };
	char filestring[40] = {'\0', };


	EGTN_BOOTLOADER_fs_init();

	EGTN_EMBD_FS_opendir("/", &dir_root);
	EGTN_EMBD_FS_readdir(&dir_root, string);

	EGTN_EMBD_FS_opendir("/COMMON", &dir_common);
	EGTN_EMBD_FS_readdir(&dir_common, string);

	EGTN_EMBD_FS_openfile(&file_common_version, "/COMMON/version", LFS_O_RDWR | LFS_O_CREAT);
	EGTN_EMBD_FS_readfile(&file_common_version, (char *)filestring, 40, 0);
	printf("/COMMON/version : %s\r\n",filestring);

	EGTN_EMBD_FS_closefile(&file_common_version);

	EGTN_EMBD_FS_freeblockcount(&fbc);

	printf("fbc : %d\r\n", fbc);

	EGTN_EMBD_FS_unmount();
}
