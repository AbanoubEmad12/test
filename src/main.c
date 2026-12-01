#include "drivers/uart.h"
#include "drivers/sensor.h"

int main(void)
{
    uart_init();

    while (1) {
        volatile float temperature = sensor_read();
        (void)temperature;
    }

    return 0;
}
