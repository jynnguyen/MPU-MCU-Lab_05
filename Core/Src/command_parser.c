/*
 * command_parser.c
 *
 *  Created on: Nov 19, 2026
 *      Author: jynng
 */

#include "command_parser.h"
#include "global.h"
#include <string.h>

static ParserState state = PARSER_WAIT;
static char line[32]; uint8_t n = 0;

void command_parser_fsm()
{
	while(tail != head)
	{
		char ch = rb[tail];
		tail = (tail + 1) & (RB_SIZE - 1);

	    switch (state)
	    {
	        case PARSER_WAIT:
	            if (ch == '!')
	            {
	            	state = PARSER_READ;
	                n = 0;
	            }
	            break;

	        case PARSER_READ:
	            if (ch == '#')
	            {
	                state = PARSER_WAIT;
	            	line[n] = '\0';
	            	// printf("\r\nREAD: %s\r\n", line);
	                if (strcmp(line, "RST") == 0 || strcmp(line, "rst") == 0)
	                	cmd_flag = CMD_RST;
	                else if (strcmp(line, "OK") == 0 || strcmp(line, "ok") == 0)
	                	cmd_flag = CMD_OK;
	            }
	            else if (ch == '!')
	                n = 0;
	            else
	            {
	                if (n < sizeof(line) - 1)
	                	line[n++] = ch;
	                else
	                	state = PARSER_WAIT;
	            }
	            break;

	        default:
	            break;
	    }
	}
}
