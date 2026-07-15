#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>

// On-board status LED
static const uint8_t LED_BUILTIN = 2;
#define BUILTIN_LED LED_BUILTIN  // backward compatibility
#define LED_BUILTIN LED_BUILTIN  // allow testing #ifdef LED_BUILTIN

// Analog inputs
static const uint8_t A0 = 14;
static const uint8_t A1 = 13;
static const uint8_t A2 = 12;
static const uint8_t A3 = 4;
static const uint8_t A4 = 2;
static const uint8_t A5 = 0;

// Default UART0 (USB serial)
static const uint8_t TX = 1;
static const uint8_t RX = 3;

// UART used to talk to the SIMCom A7672S 4G module
static const uint8_t TX_4G = 17;
static const uint8_t RX_4G = 16;

// 4G module power-on / enable pin (active per module datasheet)
static const uint8_t GSM_POWER_ON = 27;

// I2C
static const uint8_t SDA = 21;
static const uint8_t SCL = 22;

// SPI (VSPI defaults)
static const uint8_t SS   = 5;
static const uint8_t MOSI = 23;
static const uint8_t MISO = 19;
static const uint8_t SCK  = 18;

#endif /* Pins_Arduino_h */
