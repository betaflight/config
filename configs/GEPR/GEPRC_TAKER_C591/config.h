/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
*/

/*
 SUPPORTED TARGET - THANK YOU
 REFERENCE: sha256_d6b1c2ec6f49dec71100d500d0d6248a7602387cca8691e149a4cdc75b2d2a4f
 DATE: 2026-05-01
*/

#pragma once

#define FC_TARGET_MCU     STM32C591
#define BOARD_NAME        GEPRC_TAKER_C591
#define MANUFACTURER_ID   GEPRC

#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_ACCGYRO_LSM6DSK320X
#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P
#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_DPS310
#define USE_BARO_MS5611
#define USE_MAX7456
#define USE_SDCARD
#define USE_GYRO_CLKIN

#define GYRO_1_CLKIN_PIN    PB15
#define MOTOR1_PIN          PB1
#define MOTOR2_PIN          PB0
#define MOTOR3_PIN          PB10
#define MOTOR4_PIN          PB3

#define SERVO1_PIN          PB8
#define SERVO2_PIN          PB9

#define BEEPER_PIN          PC9
#define LED_STRIP_PIN       PA8

#define UART1_TX_PIN        PA9
#define UART1_RX_PIN        PA10
#define UART2_TX_PIN        PA2
#define UART2_RX_PIN        PA3
#define UART3_TX_PIN        PC10
#define UART3_RX_PIN        PC11
#define UART4_TX_PIN        PA0
#define UART4_RX_PIN        PA1
#define UART5_RX_PIN        PD2
#define UART6_TX_PIN        PC6
#define UART6_RX_PIN        PC7

#define LED0_PIN            PC8 
#define I2C1_SCL_PIN        PB6
#define I2C1_SDA_PIN        PB7

#define SPI1_SCK_PIN        PA5
#define SPI1_SDI_PIN        PA6
#define SPI1_SDO_PIN        PA7
#define SPI2_SCK_PIN        PB13
#define SPI2_SDI_PIN        PC2
#define SPI2_SDO_PIN        PC3
#define SPI3_SCK_PIN        PE2
#define SPI3_SDI_PIN        PB4
#define SPI3_SDO_PIN        PB5
#define ADC_VBAT_PIN        PC1
#define ADC_CURR_PIN        PC0

#define SDCARD_SPI_CS_PIN   PA15
#define MAX7456_SPI_CS_PIN  PB12
#define GYRO_1_EXTI_PIN     PC4
#define GYRO_1_CS_PIN       PA4

#define PINIO1_PIN          PC13
#define PINIO2_PIN          PC14
#define PINIO3_PIN          PC5

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, LED_STRIP_PIN, 2, 6) \
    TIMER_PIN_MAP( 1, MOTOR1_PIN, 3, 1) \
    TIMER_PIN_MAP( 2, MOTOR2_PIN, 3, 2) \
    TIMER_PIN_MAP( 3, GYRO_1_CLKIN_PIN, 2, -1 ) \
    TIMER_PIN_MAP( 4, SERVO1_PIN,    2, -1) \
    TIMER_PIN_MAP( 5, SERVO2_PIN,    1, -1) \
    TIMER_PIN_MAP( 6, MOTOR3_PIN, 1, 3) \
    TIMER_PIN_MAP( 7, MOTOR4_PIN, 1, 4) 

#define ADC1_DMA_OPT 8

#define PINIO1_CONFIG           129
#define PINIO2_CONFIG           0
#define PINIO3_CONFIG           129

#define PINIO1_BOX              40
#define PINIO2_BOX              41
#define PINIO3_BOX              42

#define BOX_USER1_NAME          "CAM 1,2"
#define BOX_USER2_NAME          "RF OFF"
#define BOX_USER3_NAME          "12V BEC OFF"

#define DEFAULT_FEATURES  FEATURE_ESC_SENSOR
#define VTX_TRAMP_UART                  SERIAL_PORT_USART1
#define SERIALRX_UART                   SERIAL_PORT_USART3
#define MSP_UART                        SERIAL_PORT_USART6

#define MAG_I2C_INSTANCE                I2CDEV_1
#define BARO_I2C_INSTANCE               I2CDEV_1

#define DEFAULT_DSHOT_BITBANG       DSHOT_BITBANG_ON
#define DEFAULT_BLACKBOX_DEVICE      BLACKBOX_DEVICE_SDCARD
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE 192
#define DEFAULT_CURRENT_METER_SCALE 200

#define BEEPER_INVERTED
#define GYRO_1_SPI_INSTANCE     SPI1
#define MAX7456_SPI_INSTANCE    SPI2
#define SDCARD_SPI_INSTANCE     SPI3
