// This file contains the device header file for the STM32F4 series microcontrollers.
// It includes definitions for the microcontroller's registers and peripherals.

#ifndef STM32F4XX_H
#define STM32F4XX_H

#include <stdint.h>

// Base addresses for peripherals
#define PERIPH_BASE           (0x40000000UL)
#define APB1PERIPH_BASE       (PERIPH_BASE + 0x00000000UL)
#define APB2PERIPH_BASE       (PERIPH_BASE + 0x00010000UL)
#define AHB1PERIPH_BASE       (PERIPH_BASE + 0x00020000UL)
#define AHB2PERIPH_BASE       (PERIPH_BASE + 0x00060000UL)

// Peripheral register definitions
typedef struct {
    volatile uint32_t CR1;
    volatile uint32_t CR2;
    volatile uint32_t OAR1;
    volatile uint32_t OAR2;
    volatile uint32_t DR;
    volatile uint32_t SR1;
    volatile uint32_t SR2;
    volatile uint32_t CCR;
    volatile uint32_t TRISE;
} I2C_TypeDef;

typedef struct {
    volatile uint32_t CR1;
    volatile uint32_t CR2;
    volatile uint32_t SR;
    volatile uint32_t DR;
    volatile uint32_t CRCPR;
    volatile uint32_t RXCRCR;
    volatile uint32_t TXCRCR;
} SPI_TypeDef;

typedef struct {
    volatile uint32_t SR;
    volatile uint32_t DR;
    volatile uint32_t BRR;
    volatile uint32_t CR1;
    volatile uint32_t CR2;
} USART_TypeDef;

// Peripheral declarations
#define I2C1                ((I2C_TypeDef *) (I2C1_BASE))
#define SPI1                ((SPI_TypeDef *) (SPI1_BASE))
#define USART1              ((USART_TypeDef *) (USART1_BASE))

// Other necessary definitions and macros can be added here

#endif // STM32F4XX_H