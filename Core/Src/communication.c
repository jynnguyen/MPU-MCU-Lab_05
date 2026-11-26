/*
 * communication.c
 *
 *  Created on: Nov 21, 2026
 *      Author: jynng
 */

#include "communication.h"
#include "timer.h"
#include "global.h"

static CommState state = COMM_WAIT_RST;
static uint32_t ADC_value = 0;

int __io_putchar(int ch)
{
	HAL_UART_Transmit(&huart2, (uint8_t *)&ch, 1, 10);
	return ch;
}


void uart_communiation_fsm()
{
	 switch (state)
	 {
	        case COMM_WAIT_RST:
	            if (cmd_flag == CMD_RST)
	            {
	                cmd_flag = CMD_NONE;
	                state = COMM_WAIT_OK;
	                ADC_value = HAL_ADC_GetValue(&hadc1);
	                printf("\r\n!ADC=%lu#\r\n", ADC_value);

	                setTimer(0, 3000);
	            }
	            break;
	        case COMM_WAIT_OK:
	            if (cmd_flag == CMD_OK)
	            {
	                cmd_flag = CMD_NONE;
	                state = COMM_WAIT_RST;
	                printf("\r\n");
	            }
	            else if (cmd_flag == CMD_RST)
	            {
	                cmd_flag = CMD_NONE;
	                ADC_value = HAL_ADC_GetValue(&hadc1);
	                printf("\r\n!ADC=%lu#\r\n", ADC_value);

	                setTimer(0, 3000);
	            }
	            else if (isTimerExpired(0))
	            {
	                printf("!ADC=%lu#\r\n", ADC_value);

	                setTimer(0, 3000);
	            }
	            break;
	        default:
	            break;
	    }
}
