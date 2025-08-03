#include "adc_lm35.h"
#include "stm32f4xx_hal.h"

extern ADC_HandleTypeDef hadc1; // Defined in main.c or CubeMX

void adc_lm35_init(void) {
    // ADC is usually initialized by CubeMX/HAL, nothing needed here
}

float adc_lm35_read(void) {
    HAL_ADC_Start(&hadc1);
    HAL_ADC_PollForConversion(&hadc1, 10);
    uint32_t adc_val = HAL_ADC_GetValue(&hadc1);
    HAL_ADC_Stop(&hadc1);

    // Convert ADC value to temperature (assuming 3.3V ref, 12-bit ADC)
    float voltage = (adc_val * 3.3f) / 4095.0f;
    float temp_c = voltage * 100.0f; // LM35: 10mV/°C
    return temp_c;
}