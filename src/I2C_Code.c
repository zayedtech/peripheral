#include <stdio.h>
#include "i2c_utils.h"
#include "pico/stdlib.h"
#include "hardware/i2c.h"


#define I2C_PORT    i2c0
#define SDA_PIN     4
#define SCL_PIN     5


void i2c_setup(void) {
    i2c_init(I2C_PORT, 100* 1000);
    gpio_set_function(SDA_PIN, GPIO_FUNC_I2C);
    gpio_set_function(SCL_PIN, GPIO_FUNC_I2C);
    //gpio_pull_up(SDA_PIN);
    //gpio_pull_up(SCL_PIN);
    
}



void i2c_scan(void) {
    printf("Pinging NeoTrellis at 0x2E...\n");
    
    uint8_t addr = 0x2F;
    
    // We send NULL (0 bytes) to "ping" the device.
    int ret = i2c_write_blocking(I2C_PORT, addr, NULL, 0, false);
    
    // PICO_ERROR_GENERIC is a NACK (No Acknowledge)
    if (ret == PICO_ERROR_GENERIC) {
        printf("No device found at 0x2E.\n");
    } else {
        printf("SUCCESS! Found device at 0x%02X\n", addr);
    }
    
    printf("Done.\n");
}



// void i2c_scan(void) {

//     printf("Scanning...\n");
//     for (uint8_t addr = 0x08; addr <= 0x77; addr++) {   
        
//         int ret = i2c_write_blocking(I2C_PORT, addr, NULL, 0, false);
//         if (ret != PICO_ERROR_GENERIC) {                
//             printf("I2C device at 0x%02X\n", addr);
//         }
//         sleep_ms(1);
//     }
//     printf("Done.\n");
// }
