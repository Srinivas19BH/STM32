# STM32 Custom Bootloader

A custom STM32 bootloader project focused on application validation, firmware integrity checking, and controlled transfer of execution from the bootloader to the application.

This project is being developed while following the **ControllersTech STM32 Custom Bootloader** tutorial series, with practical implementation and testing on STM32 hardware.

## Project Overview

A bootloader is a small program that executes before the main application. It can check whether a valid application is present in Flash memory before transferring control to it.

The objective of this project is to understand how a custom bootloader works, how firmware can be validated, and how the microcontroller transitions from bootloader execution to application execution.

## Hardware and Tools

- **Microcontroller:** STM32
- **Development Board:** STM32 Nucleo-F446RE
- **Development Environment:** STM32CubeIDE
- **Programming Language:** Embedded C
- **Debugging:** UART logging
- **Additional Tool:** Python for CRC32 calculation

## Implemented Features

### 1. Bootloader and Application Setup

- Configured separate memory regions for the bootloader and application.
- Established the application start address.
- Implemented the transition from bootloader execution to application execution.

### 2. Magic Number Validation

Implemented a Magic Number-based application validation mechanism.

- Created a dedicated application header structure.
- Stored a predefined Magic Number in the application header.
- Added a validation check in the bootloader.
- The bootloader checks the Magic Number before proceeding with the application jump.
- Added a reset handler address check.

**Purpose:** To identify whether the expected application header is present before transferring execution to the application.

### 3. Application Size Validation

Added application size information to the firmware header.

- Stored the application size in the header.
- Implemented size validation in the bootloader.
- Checked whether the application size falls within the permitted memory limits.

**Purpose:** To prevent the bootloader from accepting an application whose declared size exceeds the allowed application memory region.

### 4. CRC32-Based Firmware Integrity Validation

Implemented CRC32-based integrity checking to verify the application firmware.

Implementation includes:

- Prepared the application binary for CRC calculation, excluding the header section.
- Used a Python script to calculate the application size and CRC32 value.
- Stored the calculated information in the application header.
- Implemented CRC32 calculation in the bootloader.
- Compared the calculated CRC32 value with the stored CRC32 value.

**Purpose:** To detect unintended changes or corruption in the application firmware before execution.

## Bootloader Validation Flow

The current validation process can be understood as follows:

1. The microcontroller starts execution in the bootloader.
2. The bootloader checks the application header.
3. The Magic Number is validated.
4. The reset handler address is checked.
5. The application size is validated.
6. CRC32 is calculated and compared with the stored value.
7. If the required validation checks pass, execution is transferred to the application.

## Hardware Testing and Debugging

The implementation was tested on STM32 hardware.

The following methods were used for verification:

- **UART Logging:** Used to observe bootloader startup, validation results, and application execution.
- **LED Indications:** Used to observe application execution and validation status during testing.

These methods helped verify the bootloader's behaviour and debug the transition between bootloader and application execution.

## Current Project Status

| Feature | Status |
|---|---|
| Bootloader and application memory setup | Implemented |
| Jump to application | Implemented |
| Magic Number validation | Implemented |
| Reset handler address check | Implemented |
| Application size validation | Implemented |
| CRC32 firmware integrity validation | Implemented |
| UART debugging | Implemented |
| OTA firmware update mechanism | Planned |

## Future Improvements

- Implement OTA flag mechanism.
- Develop the firmware update process.
- Extend the bootloader to support firmware updates.
- Improve firmware validation and error handling.

## Learning Resources

This project follows the **ControllersTech STM32 Custom Bootloader** tutorial series.

The implementation is intended as a hands-on learning project to understand bootloader architecture, Flash memory management, firmware validation, and embedded firmware development.

---

**Project Focus:** STM32 | Embedded C | Custom Bootloader | Flash Memory | CRC32 | UART Debugging
