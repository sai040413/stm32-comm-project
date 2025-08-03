#ifndef UTILS_H
#define UTILS_H

#include <stdint.h>

// Function prototypes
void delay_ms(uint32_t milliseconds);
uint32_t convert_to_uint32(const uint8_t* data);
void convert_from_uint32(uint32_t value, uint8_t* data);

#endif // UTILS_H