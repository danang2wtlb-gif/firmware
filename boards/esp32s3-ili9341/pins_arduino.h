#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include <stdint.h>

#define USB_VID 0x303a
#define USB_PID 0x1001

// Tombol Boot Bawaan
static const uint8_t BOOT_PIN = 0;
#define PIN_BOOT 0

// Bus SPI Utama (Layar, Touch, SD Card, CC1101, NRF24)
static const uint8_t SS   = 10;
static const uint8_t MOSI = 11;
static const uint8_t MISO = 13;
static const uint8_t SCK  = 14;

// Layar & Backlight
#define TFT_CS   10
#define TFT_DC   16
#define TFT_RST  46
#define TFT_BL   3
#define TOUCH_CS 12

// MicroSD Card
#define SDCARD_CS   48
#define SDCARD_SCK  14
#define SDCARD_MISO 13
#define SDCARD_MOSI 11

// Modul RF CC1101
#define CC1101_CS   4
#define CC1101_GDO0 5
#define CC1101_GDO2 7
#define CC1101_SCK  14
#define CC1101_MISO 13
#define CC1101_MOSI 11

// Modul NRF24L01
#define NRF24_CE   1
#define NRF24_CSN  2
#define NRF24_SCK  14
#define NRF24_MISO 13
#define NRF24_MOSI 11

// Bus I2C (PN532 NFC / RTC / Sensor)
static const uint8_t SDA = 21;
static const uint8_t SCL = 15;
#define PN532_SDA 21
#define PN532_SCL 15

// Bus UART (GPS & Serial Debug)
static const uint8_t TX = 43;
static const uint8_t RX = 44;
#define GPS_TX 43
#define GPS_RX 44

// Navigasi 5-Way Switch (Active LOW)
#define UP_BTN  41
#define DW_BTN  40
#define L_BTN   39
#define R_BTN   38
#define SEL_BTN 42

// Infrared
#define IR_TX_PIN 17
#define IR_RX_PIN 18

#endif /* Pins_Arduino_h */
