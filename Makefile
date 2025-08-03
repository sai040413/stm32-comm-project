CC = arm-none-eabi-gcc
CFLAGS = -mcpu=cortex-m4 -mthumb -Wall -Iinc
LDFLAGS = -Tstm32f4xx.ld -Wl,--gc-sections
SRC = src/main.c src/adc_lm35.c src/spi_sensor.c src/i2c_sensor.c src/lcd.c
OBJ = $(SRC:.c=.o)
TARGET = stm32_comm_project.elf

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean