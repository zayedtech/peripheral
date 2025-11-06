#include <stddef.h>
#include <stdint.h>
#include "i2c_utils.h"
#include "pico/stdlib.h"
#include "hardware/i2c.h"
#include <stdio.h>

int main() {
    
    stdio_init_all();
    sleep_ms(300);
    

    printf("just checking\n");
    printf("SDA=%d SCL=%d\n", gpio_get(4), gpio_get(5));
    i2c_setup();
    printf("SDA=%d SCL=%d\n", gpio_get(4), gpio_get(5));
    i2c_scan();
    while(1) tight_loop_contents();
}

