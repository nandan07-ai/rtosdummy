#include <stdio.h>

#include "uart/uart.h"
#include "spi/spi.h"
#include "i2c/i2c.h"
#include "ethernet/ether.h"
#include "scheduler/scheduler.h"

int main()
{
    uart_init();
    spi_init();
    i2c_init();
    ethernet_init();

    scheduler_run();

    return 0;
}