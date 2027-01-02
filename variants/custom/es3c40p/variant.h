#pragma once

// ES3C40P: ESP32-S3 (16 MB flash, 8 MB PSRAM), LCD 4.0" ST7796S 320x480, touch FT6336U
// Tambahan: HT-RA62 (SX1262), GPS M10 Mini, INA219
// Pin layar, touch, microSD, dan tombol ada di custom.ini karena dibaca juga oleh device-ui

// I2C: touch 0x38, ES8311 0x18, INA219 0x40
#define I2C_SDA 16
#define I2C_SCL 15

// Baterai: pembagi 100k/100k ke GPIO9
#define BATTERY_PIN 9
#define ADC_CHANNEL ADC_CHANNEL_8
#define ADC_MULTIPLIER 2.0

// INA219 di jalur baterai. Kalau tidak terpasang, firmware memakai BATTERY_PIN
#define DEFAULT_BATTERY_INA_ADDRESS 0x40

// Tombol BOOT (BUTTON_PIN=0 ada di custom.ini)
#define BUTTON_NEED_PULLUP

// Audio: ES8311 + amplifier, AUDIO_EN aktif LOW
#define HAS_I2S
#define DAC_I2S_MCLK 4
#define DAC_I2S_BCK 5
#define DAC_I2S_WS 7
#define DAC_I2S_DOUT 8 // ESP32 -> ES8311
#define DAC_I2S_DIN 6  // ES8311 -> ESP32
#define PIN_AUDIO_EN 1
#define AUDIO_AMP_ENABLE(on) digitalWrite(PIN_AUDIO_EN, (on) ? LOW : HIGH)
#define AUDIO_AMP_SETTLE_MS 250

// GPS, memakai jalur SD D1/D2 yang bebas di mode SD 1-bit
#define HAS_GPS 1
#define GPS_RX_PIN 41 // ke TX GPS
#define GPS_TX_PIN 48 // ke RX GPS

// LoRa HT-RA62
#define USE_SX1262
#define LORA_SCK 2
#define LORA_MISO 3
#define LORA_MOSI 14
#define LORA_CS 43
#define LORA_DIO1 21
#define LORA_DIO2 44           // BUSY
#define LORA_RESET RADIOLIB_NC // NRST di-pull-up ke 3V3

#define SX126X_CS LORA_CS
#define SX126X_DIO1 LORA_DIO1
#define SX126X_BUSY LORA_DIO2
#define SX126X_RESET LORA_RESET
#define SX126X_DIO2_AS_RF_SWITCH
#define SX126X_DIO3_TCXO_VOLTAGE 1.8
