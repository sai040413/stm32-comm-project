#include "utils.h"

// Function to create a delay in milliseconds
void delay_ms(uint32_t milliseconds) {
    // Assuming a system clock of 16 MHz and using a simple loop for delay
    for (volatile uint32_t i = 0; i < (milliseconds * 16000); i++);
}

// Function to convert a byte to a hexadecimal string
void byte_to_hex_string(uint8_t byte, char* hex_str) {
    const char hex_digits[] = "0123456789ABCDEF";
    hex_str[0] = hex_digits[(byte >> 4) & 0x0F];
    hex_str[1] = hex_digits[byte & 0x0F];
    hex_str[2] = '\0'; // Null-terminate the string
}