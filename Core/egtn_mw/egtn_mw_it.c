/*
 * evon_mw_it.c
 *
 *  Created on: Sep 6, 2022
 *      Author: EVERON
 */

#include "egtn_mw_it.h"

void EGTN_MW_IT_init()
{
	HAL_TIM_Base_Start_IT(&htim6);

	EGTN_MW_UART_init();
}

void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
	if(htim == &htim6)
	{
		//Set_Task_Tick();
		EGTN_LIB_USERDELAY_tickcount();
	}
}
