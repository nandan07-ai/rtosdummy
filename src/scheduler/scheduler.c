#include <stdio.h>
#include <windows.h>

#include "../uart/uart.h"
#include "../spi/spi.h"
#include "../i2c/i2c.h"
#include "../ethernet/ether.h"

void scheduler_run(void)
{
    char data[100];

    int tick = 0;

    while(tick<20)
    {
        printf("\nTick = %d\n", tick);

        if(tick % 1 == 0)
        {
            uart_read(data);
            printf("UART : %s\n", data);
        }

        if(tick % 2 == 0)
        {
            spi_read(data);
            printf("SPI  : %s\n", data);
        }

        if(tick % 5 == 0)
        {
            i2c_read(data);
            printf("I2C  : %s\n", data);
        }

        if(tick % 10 == 0)
        {
            ethernet_read(data);
            printf("ETH  : %s\n", data);
        }

        Sleep(100);

        tick++;
        
    }
}