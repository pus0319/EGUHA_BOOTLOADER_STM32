/*
 * evon_mw_uart.h
 *
 *  Created on: Apr 8, 2022
 *      Author: EVERON
 */

#ifndef EGTN_MW_INC_EGTN_MW_UART_H_
#define EGTN_MW_INC_EGTN_MW_UART_H_

#include "main.h"
#include "usart.h"

void EGTN_MW_UART_init(void);
void EGTN_MW_UART_tx03(uint8_t* tx_b, uint8_t tx_cnt);



#endif /* EGTN_MW_INC_EGTN_MW_UART_H_ */
