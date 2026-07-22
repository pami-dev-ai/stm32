# ARM STM32

STM32F103VB project using PlatformIO and the STM32Cube HAL framework.

## Hardware

- **Board**: STM32F103VB 
- **HSE crystal**: 8 MHz
- **System clock**: 72 MHz (HSE → PLL ×9)

## Build & Upload

### Prerequisites

- [PlatformIO](https://platformio.org/) (`pio`)
- ST-Link debug probe

### Build

```sh
pio run
```

### Upload (via ST-Link / OpenOCD)

```sh
pio run --target upload
```

The custom upload command mass-erases flash, writes the firmware, verifies it, and resets the MCU.

