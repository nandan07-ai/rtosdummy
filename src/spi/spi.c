#include <stdio.h>
#include <string.h>

#include "spi.h"

void spi_init(void)
{
    printf("SPI Initialized\n");
}

void spi_read(char *buffer)
{
    strcpy(buffer, "SPI Sensor Value=123");
}