#ifndef I2C_H
#define I2C_H

#include <stdint.h>

// I2C address
#define I2C_ADDRESS 0xA0

// Function prototypes
void I2C_Init(void);
void I2C_Write(uint8_t device_addr, uint8_t *data, uint16_t size);
void I2C_Read(uint8_t device_addr, uint8_t *data, uint16_t size);

#endif // I2C_H