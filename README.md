# STM32 Communication Project

## Overview
This project implements communication protocols for STM32 microcontrollers, specifically I2C, SPI, and UART. It serves as a foundation for developing applications that require these communication methods.

## Project Structure
```
stm32-comm-project
├── src
│   ├── main.c          // Entry point of the application
│   ├── i2c
│   │   ├── i2c.c       // I2C communication implementation
│   │   └── i2c.h       // I2C communication header
│   ├── spi
│   │   ├── spi.c       // SPI communication implementation
│   │   └── spi.h       // SPI communication header
│   ├── uart
│   │   ├── uart.c      // UART communication implementation
│   │   └── uart.h      // UART communication header
│   └── utils
│       ├── utils.c     // Utility functions
│       └── utils.h     // Utility functions header
├── inc
│   ├── stm32f4xx.h     // Device header file for STM32F4 series
│   └── stm32f4xx_hal.h // Hardware Abstraction Layer header
├── Makefile            // Build instructions
└── README.md           // Project documentation
```

## Setup Instructions
1. **Clone the Repository**: 
   ```
   git clone <repository-url>
   cd stm32-comm-project
   ```

2. **Build the Project**: 
   Use the provided Makefile to compile the project.
   ```
   make
   ```

3. **Upload to STM32**: 
   Use your preferred method (e.g., ST-Link, UART) to upload the compiled binary to your STM32 microcontroller.

## Usage
- The `main.c` file initializes the I2C, SPI, and UART peripherals and contains the main loop for communication.
- Each communication protocol has its own implementation in the respective `i2c`, `spi`, and `uart` directories.
- Utility functions can be found in the `utils` directory and can be used across different communication protocols.

## Contributing
Contributions are welcome! Please feel free to submit a pull request or open an issue for any enhancements or bug fixes.

## License
This project is licensed under the MIT License. See the LICENSE file for more details.