#include "adc_lm35.h"
#include "spi_sensor.h"
#include "i2c_sensor.h"
#include "lcd.h"
#include "stm32f4xx_hal.h"

int main(void)
{
    HAL_Init();
    // SystemClock_Config(); // Uncomment and implement if needed

    adc_lm35_init();
    spi_sensor_init();
    i2c_sensor_init();
    lcd_init();

    while (1)
    {
        float temp = adc_lm35_read();
        uint16_t spi_val = spi_sensor_read();
        uint16_t i2c_val = i2c_sensor_read();

        lcd_clear();
        lcd_set_cursor(0, 0);
        lcd_printf("T:%.1fC S:%u", temp, spi_val);
        lcd_set_cursor(1, 0);
        lcd_printf("I2C:%u", i2c_val);

        HAL_Delay(1000);
    }
}