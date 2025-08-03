#ifndef UART_H
#define UART_H

#include <stdint.h>

// Function prototypes for UART communication
void UART_Init(uint32_t baud_rate);
void UART_SendByte(uint8_t data);
uint8_t UART_ReceiveByte(void);
void UART_SendString(const char *str);
void UART_ReceiveString(char *buffer, uint16_t length);

#endif // UART_H