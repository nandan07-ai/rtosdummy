#include <stdio.h>
#include <string.h>

#include "ether.h"

void ethernet_init(void)
{
    printf("Ethernet Initialized\n");
}

void ethernet_read(char *buffer)
{
    strcpy(buffer, "Server Status=CONNECTED");
}