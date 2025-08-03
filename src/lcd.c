#include "lcd.h"
#include "stm32f4xx_hal.h"
#include <stdarg.h>
#include <stdio.h>

// Example: 4-bit parallel LCD on GPIO
#define LCD_RS_GPIO GPIOB
#define LCD_RS_PIN  GPIO_PIN_0
#define LCD_EN_GPIO GPIOB
#define LCD_EN_PIN  GPIO_PIN_1
#define LCD_D4_GPIO GPIOB
#define LCD_D4_PIN  GPIO_PIN_2
#define LCD_D5_GPIO GPIOB
#define LCD_D5_PIN  GPIO_PIN_3
#define LCD_D6_GPIO GPIOB
#define LCD_D6_PIN  GPIO_PIN_4
#define LCD_D7_GPIO GPIOB
#define LCD_D7_PIN  GPIO_PIN_5

static void lcd_send_nibble(uint8_t nibble);
static void lcd_send_cmd(uint8_t cmd);
static void lcd_send_data(uint8_t data);
static void lcd_pulse_enable(void);

void lcd_init(void) {
    HAL_Delay(40);
    lcd_send_nibble(0x03);
    HAL_Delay(5);
    lcd_send_nibble(0x03);
    HAL_Delay(1);
    lcd_send_nibble(0x03);
    lcd_send_nibble(0x02); // 4-bit mode

    lcd_send_cmd(0x28); // 2 lines, 5x8 font
    lcd_send_cmd(0x0C); // Display ON, cursor OFF
    lcd_send_cmd(0x06); // Entry mode
    lcd_send_cmd(0x01); // Clear
    HAL_Delay(2);
}

void lcd_clear(void) {
    lcd_send_cmd(0x01);
    HAL_Delay(2);
}

void lcd_set_cursor(uint8_t row, uint8_t col) {
    uint8_t addr = (row == 0) ? 0x80 : 0xC0;
    addr += col;
    lcd_send_cmd(addr);
}

void lcd_printf(const char *fmt, ...) {
    char buf[32];
    va_list args;
    va_start(args, fmt);
    vsnprintf(buf, sizeof(buf), fmt, args);
    va_end(args);
    for (char *p = buf; *p && (p - buf) < 16; ++p) {
        lcd_send_data(*p);
    }
}

static void lcd_send_nibble(uint8_t nibble) {
    HAL_GPIO_WritePin(LCD_D4_GPIO, LCD_D4_PIN, (nibble >> 0) & 0x01);
    HAL_GPIO_WritePin(LCD_D5_GPIO, LCD_D5_PIN, (nibble >> 1) & 0x01);
    HAL_GPIO_WritePin(LCD_D6_GPIO, LCD_D6_PIN, (nibble >> 2) & 0x01);
    HAL_GPIO_WritePin(LCD_D7_GPIO, LCD_D7_PIN, (nibble >> 3) & 0x01);
    lcd_pulse_enable();
}

static void lcd_send_cmd(uint8_t cmd) {
    HAL_GPIO_WritePin(LCD_RS_GPIO, LCD_RS_PIN, GPIO_PIN_RESET);
    lcd_send_nibble(cmd >> 4);
    lcd_send_nibble(cmd & 0x0F);
    HAL_Delay(2);
}

static void lcd_send_data(uint8_t data) {
    HAL_GPIO_WritePin(LCD_RS_GPIO, LCD_RS_PIN, GPIO_PIN_SET);
    lcd_send_nibble(data >> 4);
    lcd_send_nibble(data & 0x0F);
    HAL_Delay(1);
}

static void lcd_pulse_enable(void) {
    HAL_GPIO_WritePin(LCD_EN_GPIO, LCD_EN_PIN, GPIO_PIN_SET);
    HAL_Delay(1);
    HAL_GPIO_WritePin(LCD_EN_GPIO, LCD_EN_PIN, GPIO_PIN_RESET);
    HAL_Delay(1);
}