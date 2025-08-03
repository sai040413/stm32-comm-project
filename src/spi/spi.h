#ifndef SPI_H
#define SPI_H

#include <stdint.h>

// Function prototypes for SPI communication
void SPI_Init(void);
void SPI_Transmit(uint8_t *data, uint16_t size);
void SPI_Receive(uint8_t *data, uint16_t size);

#endif // SPI_H