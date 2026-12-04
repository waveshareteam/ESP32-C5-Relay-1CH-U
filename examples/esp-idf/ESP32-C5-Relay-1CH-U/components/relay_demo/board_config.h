#pragma once

#include "sdkconfig.h"
#include "driver/gpio.h"
#include "driver/i2c_master.h"
#include "driver/uart.h"

#if !CONFIG_IDF_TARGET_ESP32C5
#error "This package must be built with: idf.py set-target esp32c5"
#endif

#define BOARD_NAME                  "ESP32-C5-Relay-1CH-U"
#define RELAY_GPIO                  GPIO_NUM_24

#define RS485_UART_PORT             UART_NUM_1
#define RS485_TX_GPIO               GPIO_NUM_25
#define RS485_RX_GPIO               GPIO_NUM_26
#define RS485_DIR_GPIO              GPIO_NUM_27
#define RS485_BAUD_RATE             9600

#define RTC_I2C_PORT                I2C_NUM_0
#define RTC_I2C_SDA_GPIO            GPIO_NUM_2
#define RTC_I2C_SCL_GPIO            GPIO_NUM_3
#define RTC_I2C_FREQ_HZ             100000
#define PCF85063_I2C_ADDRESS        0x51
