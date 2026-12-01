#ifndef DRIVERS_I2C_H
#define DRIVERS_I2C_H

#include <stdint.h>

void i2c_init(void);
uint8_t i2c_read_reg(uint8_t dev_addr, uint8_t reg_addr);

#endif /* DRIVERS_I2C_H */
