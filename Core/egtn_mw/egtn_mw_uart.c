/*
 * evon_mw_uart.c
 *
 *  Created on: Apr 8, 2022
 *      Author: EVERON
 */

#include "egtn_mw_uart.h"

static uint8_t evon_it_rx03 = 0;

void EGTN_MW_UART_init(void)
{
	HAL_UART_Receive_IT(&huart3, &evon_it_rx03, 1);
}
void EGTN_MW_UART_tx03(uint8_t* tx_b, uint8_t tx_cnt)
{
	HAL_UART_Transmit(&huart3, tx_b, tx_cnt, 100);
}

void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
	if(huart->Instance == USART3)
	{
		HAL_UART_Receive_IT(&huart3, &evon_it_rx03, 1);
		//EGTN_APP_DEBUG_push_ringbuffer(evon_it_rx03);
	}
}
