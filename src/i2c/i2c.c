#include <stdio.h>
#include <string.h>

#include "i2c.h"

void i2c_init(void)
{
    printf("I2C Initialized\n");
}

void i2c_read(char *buffer)
{
    strcpy(buffer, "Humidity=60%");
}