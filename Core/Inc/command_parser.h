/*
 * command_parser.h
 *
 *  Created on: Nov 19, 2026
 *      Author: jynng
 */

#ifndef INC_COMMAND_PARSER_H_
#define INC_COMMAND_PARSER_H_
#include "main.h"


typedef enum
{
    PARSER_WAIT,
    PARSER_READ
} ParserState;

void command_parser_fsm();

#endif /* INC_COMMAND_PARSER_H_ */
