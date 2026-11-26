/*
 * global.h
 *
 *  Created on: Nov 21, 2026
 *      Author: jynng
 */

#ifndef INC_GLOBAL_H_
#define INC_GLOBAL_H_
#include "main.h"

#define RB_SIZE 64
#define CMD_NONE 0
#define CMD_RST  1
#define CMD_OK   2

extern volatile uint8_t rb[RB_SIZE];
extern volatile uint16_t head, tail;

extern uint8_t cmd_flag;
extern UART_HandleTypeDef huart2;
extern ADC_HandleTypeDef hadc1;

#endif /* INC_GLOBAL_H_ */
