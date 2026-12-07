#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include "soc/soc_caps.h"
#include <stdint.h>

// --- Bus SPI Bersama (Layar, Touch, SD, CC1101, NRF24) ---
static const uint8_t SS   = 10;
static const uint8_t MOSI = 11;
static const uint8_t MISO = 13;
static const uint8_t SCK  = 14;

// --- SD Card ---
#define SDCARD_CS    48
#define SDCARD_SCK   SCK
#define SDCARD_MISO  MISO
#define SDCARD_MOSI  MOSI

// --- CC1101 Sub-GHz RF ---
#define CC1101_CS_PIN    4
#define CC1101_GDO0_PIN  5
#define CC1101_GDO2_PIN  7

// --- NRF24L01 2.4GHz ---
#define NRF24_CE_PIN     1
#define NRF24_CS_PIN     2

// --- PN532 NFC (I2C) ---
static const uint8_t SDA = 21;
static const uint8_t SCL = 15;
#define GROVE_SDA SDA
#define GROVE_SCL SCL

// --- Infrared TX & RX ---
#define IR_TX_PIN     17
#define IR_RX_PIN     18

// --- GPS & USB HID (UART) ---
static const uint8_t TX = 43;
static const uint8_t RX = 44;
#define GPS_SERIAL_RX RX
#define GPS_SERIAL_TX TX
#define BAD_TX        TX

#endif /* Pins_Arduino_h */
