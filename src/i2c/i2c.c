#include "i2c.h"
#include "stm32f4xx_hal.h"

I2C_HandleTypeDef hi2c1;

void I2C_Init(void)
{
    hi2c1.Instance = I2C1;
    hi2c1.Init.ClockSpeed = I2C_SPEED_FAST;
    hi2c1.Init.DutyCycle = I2C_DUTYCYCLE_2;
    hi2c1.Init.OwnAddress1 = 0;
    hi2c1.Init.AddressingMode = I2C_ADDRESSINGMODE_7BIT;
    hi2c1.Init.DualAddressMode = I2C_DUALADDRESS_DISABLE;
    hi2c1.Init.OwnAddress2 = 0;
    hi2c1.Init.GeneralCallMode = I2C_GENERALCALL_DISABLE;
    hi2c1.Init.NoStretchMode = I2C_NOSTRETCH_DISABLE;

    HAL_I2C_Init(&hi2c1);
}

HAL_StatusTypeDef I2C_Write(uint16_t devAddress, uint8_t *data, uint16_t size)
{
    return HAL_I2C_Master_Transmit(&hi2c1, devAddress, data, size, HAL_MAX_DELAY);
}

HAL_StatusTypeDef I2C_Read(uint16_t devAddress, uint8_t *data, uint16_t size)
{
    return HAL_I2C_Master_Receive(&hi2c1, devAddress, data, size, HAL_MAX_DELAY);
}