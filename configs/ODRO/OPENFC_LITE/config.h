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

#pragma once

// OpenFC Lite rev3.3: https://github.com/OpenDrone-hw/OpenFC-Lite/tree/rev3.3

#define FC_TARGET_MCU        RP2350B
#define BOARD_NAME           OPENFC_LITE
#define MANUFACTURER_ID      ODRO

#define USE_GYRO
#define USE_ACC
#define USE_GYRO_SPI_ICM42688P
#define USE_ACC_SPI_ICM42688P
#define USE_ACCGYRO_BMI270
#define ENABLE_BMI270_ALIGN_AS_ICM 1
#define GYRO_1_ALIGN         CW90_DEG
#define GYRO_1_SPI_INSTANCE  SPI0
#define GYRO_1_CS_PIN        PA14
#define GYRO_1_EXTI_PIN      PA13
#define USE_GYRO_CLKIN
#define GYRO_1_CLKIN_PIN     PA15
#define SPI0_SCK_PIN         PA18
#define SPI0_SDO_PIN         PA19
#define SPI0_SDI_PIN         PA20

// Blackbox: microSD
#define USE_SDCARD
#define USE_SDCARD_SPI
#define SDCARD_SPI_INSTANCE  SPI1
#define SDCARD_SPI_CS_PIN    PA46
#define SPI1_SCK_PIN         PA42
#define SPI1_SDO_PIN         PA43
#define SPI1_SDI_PIN         PA44
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_SDCARD

// Analog OSD
#define ENABLE_FB_OSD        1
#define DEFAULT_FEATURES     (FEATURE_OSD)
#define OSD_W_PIN            PA4
#define OSD_EN_PIN           PA5
#define OSD_SYNC_PIN         PA6

// Motors
#define MOTOR1_PIN           PA31
#define MOTOR2_PIN           PA30
#define MOTOR3_PIN           PA29
#define MOTOR4_PIN           PA28
#define DEFAULT_DSHOT_TELEMETRY DSHOT_TELEMETRY_ON

// UART0: digital VTX connector
#define UART0_TX_PIN         PA0
#define UART0_RX_PIN         PA1
#define MSP_DISPLAYPORT_UART SERIAL_PORT_UART0

// UART1: receiver pads
#define UART1_TX_PIN         PA22
#define UART1_RX_PIN         PA21
#define DEFAULT_RX_FEATURE   FEATURE_RX_SERIAL
#define SERIALRX_PROVIDER    SERIALRX_CRSF
#define SERIALRX_UART        SERIAL_PORT_UART1

// PIO UART0: free 4-pin connector and pads
#define PIOUART0_TX_PIN      PA2
#define PIOUART0_RX_PIN      PA3

// PIO UART1: peripheral connector, RX shared with ESC telemetry
#define PIOUART1_TX_PIN      PA26
#define PIOUART1_RX_PIN      PA27

#define I2C0_SDA_PIN         PA16
#define I2C0_SCL_PIN         PA17
#define MAG_I2C_INSTANCE     I2CDEV_0

#define LED_STRIP_PIN        PA23
#define PIO_LEDSTRIP_INDEX   1

#define LED0_PIN             PA12
#define LED0_INVERTED

#define USE_BEEPER
#define BEEPER_PIN           PA7
#define BEEPER_INVERTED

// 10V VTX supply
#define PINIO1_PIN           PA11
#define PINIO1_CONFIG        129
#define PINIO1_BOX           40
#define BOX_USER1_NAME       "VTX POWER"

#define ADC_VBAT_PIN         PA41
#define ADC_CURR_PIN         PA40
#define ADC_RSSI_PIN         PA45
#define ADC_EXTERNAL1_PIN    PA47
#define DEFAULT_VOLTAGE_METER_SOURCE  VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE   110
#define DEFAULT_CURRENT_METER_SOURCE  CURRENT_METER_ADC
#define DEFAULT_CURRENT_METER_SCALE   100
