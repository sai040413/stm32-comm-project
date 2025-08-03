#include "i2c_sensor.h"
#include "stm32f4xx_hal.h"

extern I2C_HandleTypeDef hi2c1; // Defined in main.c or CubeMX
#define SENSOR_I2C_ADDR 0x48 << 1 // Example address, change as needed

void i2c_sensor_init(void) {
    // I2C is usually initialized by CubeMX/HAL, nothing needed here
}

uint16_t i2c_sensor_read(void) {
    uint8_t reg = 0x00; // Register to read from
    uint8_t rx_buf[2] = {0};
    HAL_I2C_Master_Transmit(&hi2c1, SENSOR_I2C_ADDR, &reg, 1, 10);
    HAL_I2C_Master_Receive(&hi2c1, SENSOR_I2C_ADDR, rx_buf, 2, 10);
    uint16_t value = (rx_buf[0] << 8) | rx_buf[1];
    return value;
}