#include "spi_sensor.h"
#include "stm32f4xx_hal.h"

extern SPI_HandleTypeDef hspi1; // Defined in main.c or CubeMX

void spi_sensor_init(void) {
    // SPI is usually initialized by CubeMX/HAL, nothing needed here
}

uint16_t spi_sensor_read(void) {
    uint8_t tx_buf[2] = {0x00, 0x00}; // Command or dummy bytes
    uint8_t rx_buf[2] = {0};

    HAL_SPI_TransmitReceive(&hspi1, tx_buf, rx_buf, 2, 10);
    uint16_t value = (rx_buf[0] << 8) | rx_buf[1];
    return value;
}