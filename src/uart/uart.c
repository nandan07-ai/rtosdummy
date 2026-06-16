#include <stdio.h>
#include <string.h>
#include "uart.h"

void uart_init(void)
{
    printf("UART Initialized\n");
}

void uart_read(char *buffer)
{
    strcpy(buffer,"Temperature=28.4");
    //printf("UART Data Received\n");
}