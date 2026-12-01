#include "drivers/uart.h"
#include "drivers/watchdog.h"
#include "drivers/i2c.h"
#include "drivers/sensor.h"

int main(void)
{
    uart_init();
    watchdog_init();
    i2c_init();

    while (1) {
        volatile float temperature = sensor_read();
        (void)temperature;
    }

    return 0;
}
