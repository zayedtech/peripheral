#ifndef I2C_UTILS_H
#define I2C_UTILS_H

#include <stdint.h>
#include <stdbool.h>

#define I2C_PORT_DEFAULT   i2c0
#define I2C_SDA_PIN        4
#define I2C_SCL_PIN        5
#define I2C_BAUD_HZ        (100*1000)


void i2c_setup(void);
void i2c_scan(void);                   



#endif 
