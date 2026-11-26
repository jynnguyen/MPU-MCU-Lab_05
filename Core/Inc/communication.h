/*
 * communication.h
 *
 *  Created on: Nov 21, 2026
 *      Author: jynng
 */

#ifndef INC_COMMUNICATION_H_
#define INC_COMMUNICATION_H_
#include "main.h"

typedef enum {
    COMM_WAIT_RST,
    COMM_WAIT_OK
} CommState;

void uart_communiation_fsm();

#endif /* INC_COMMUNICATION_H_ */
