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
    REFERENCE: sha256_1c3094208053a529556ba0068376e57b65827402cd0f3ce9cdfc84edd5ad1229
    DATE: 2026-05-01
*/

#pragma once

//-------------------------------------------------------------------
//2354A or (2350A+Flash), Flash space all define as 2MB 
#define FC_TARGET_MCU        RP2350A
#define BOARD_NAME           LDARC_RP2350A_FC
#define MANUFACTURER_ID      LDAR


//-------------------------------------------------------------------
// Total 3 UARTs: UART0 + UART1 + PIOUART0
// UART0: GPS or DJI radio control (DJI HDL)
#define UART0_TX_PIN         PA0
#define UART0_RX_PIN         PA1

// PIO UART0: DJI digital VTX (MSP DisplayPort / VTX)
#define PIOUART0_TX_PIN      PA2
#define PIOUART0_RX_PIN      PA3
#define MSP_DISPLAYPORT_UART SERIAL_PORT_PIOUART0

// UART1: default serial RX (ELRS / CRSF)
#define UART1_TX_PIN         PA6
#define UART1_RX_PIN         PA7
#define DEFAULT_RX_FEATURE   FEATURE_RX_SERIAL
#define SERIALRX_PROVIDER    SERIALRX_CRSF
#define SERIALRX_UART        SERIAL_PORT_UART1

//-------------------------------------------------------------------
// I2C0: pressure sensor or compass
#define USE_BARO
#define USE_BARO_DPS310
#define BARO_I2C_INSTANCE    I2CDEV_0
#define I2C0_SDA_PIN         PA4
#define I2C0_SCL_PIN         PA5
#define MAG_I2C_INSTANCE     I2CDEV_0

//-------------------------------------------------------------------
// IMU on SPI1: BMI270 / LSM6DSK320X / ICM42688P
// IMU 3.3V I/O + 1.8V core supply
// ICM-42688 enable external clock (CLKIN)
#define USE_GYRO
#define USE_ACC
#define USE_ACCGYRO_BMI270
#define ENABLE_BMI270_ALIGN_AS_ICM 1
#define USE_ACCGYRO_LSM6DSK320X
#define USE_GYRO_SPI_ICM42688P
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO_CLKIN
#define SPI1_SCK_PIN         PA10
#define SPI1_SDO_PIN         PA11
#define SPI1_SDI_PIN         PA12
#define GYRO_1_CS_PIN        PA13
#define GYRO_1_EXTI_PIN      PA9
#define GYRO_1_CLKIN_PIN     PA8
#define GYRO_1_SPI_INSTANCE  SPI1
// IMU is rotated 45 degrees on the PCB (value in decidegrees)
#define GYRO_1_ALIGN_YAW     450

//-------------------------------------------------------------------
// Pixel / FB OSD (PIO2) follows the OSD_SD build option.
// Override with ENABLE_FB_OSD=0 or 1.
// Non-cloud builds get USE_OSD_SD from common_pre.h, after this file.
#ifndef ENABLE_FB_OSD
#if defined(USE_OSD_SD) || (!defined(CLOUD_BUILD) && !defined(USE_OSD_HD))
#define ENABLE_FB_OSD 1
#else
#define ENABLE_FB_OSD 0
#endif
#endif

#if ENABLE_FB_OSD && defined(CLOUD_BUILD) && !defined(USE_OSD_SD)
#error "ENABLE_FB_OSD requires the OSD_SD build option"
#endif

#define DEFAULT_FEATURES     (FEATURE_OSD | FEATURE_TELEMETRY)

#if ENABLE_FB_OSD
#define DEFAULT_OSD_DISPLAYPORT_DEVICE OSD_DISPLAYPORT_DEVICE_FBOSD

// OSD_EN_PIN = OSD_W_PIN + 1, OSD_SYNC_PIN = OSD_EN_PIN + 1
#define OSD_W_PIN            PA14
#define OSD_EN_PIN           PA15
#define OSD_SYNC_PIN         PA16

// Font stays in FLASH_FONT; Configurator MSP upload like MAX7456
#define OSD_FB_PICO_FLASH_FONT

// Pixel-mode elements (AH / altitude etc.); set 0 for char-only MAX7456-like OSD
#ifndef OSD_FB_PICO_ENABLE_PIXEL_MODE
#define OSD_FB_PICO_ENABLE_PIXEL_MODE 1
#endif
#if OSD_FB_PICO_ENABLE_PIXEL_MODE
#define OSD_FB_PICO_POSTPROCESS 2
#define OSD_BATTERY_PERCENT_WITH_SYMBOL
#define OSD_RSSI_WITH_SYMBOL
#ifndef OSD_FB_ENABLE_SMALLFONT
#define OSD_FB_ENABLE_SMALLFONT 1
#endif
#endif
#if !OSD_FB_ENABLE_SMALLFONT
#undef OSD_RSSI_WITH_SYMBOL
#endif
#define OSD_FRAMERATE_MAX_HZ 100
#define OSD_FRAMERATE_DEFAULT_HZ 50
#endif

//-------------------------------------------------------------------
// LED strip: WS2812 on GPIO, no FET / level shifter
// Runs on PIO1, shared with PIOUART0 (PIOUART1 is not used on this board)
#define LED_STRIP_PIN        PA27
#define PIO_LEDSTRIP_INDEX   1

//-------------------------------------------------------------------
// Beeper DTC143ZCA + active buzzer
#define USE_BEEPER
#define BEEPER_PIN           PA17
#define BEEPER_INVERTED

//-------------------------------------------------------------------
// Blackbox: microSD on SPI0
#define USE_SDCARD
#define USE_SDCARD_SPI
#define SPI0_SCK_PIN         PA18
#define SPI0_SDO_PIN         PA19
#define SPI0_SDI_PIN         PA20
#define SDCARD_SPI_CS_PIN    PA21
#define SDCARD_SPI_INSTANCE  SPI0
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_SDCARD

//-------------------------------------------------------------------
// Motors (PIO0 DShot): M1..M4 = GPIO22..25
#define MOTOR1_PIN           PA22
#define MOTOR2_PIN           PA23
#define MOTOR3_PIN           PA24
#define MOTOR4_PIN           PA25

//-------------------------------------------------------------------
// Status LED (Blue)
#define LED0_PIN             PA26

//-------------------------------------------------------------------
// VBAT on ADC2 (GPIO28), Current on ADC3 (GPIO29)
#define USE_ADC
#define ADC_VBAT_PIN         PA28
#define ADC_CURR_PIN         PA29
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
#define DEFAULT_CURRENT_METER_SCALE  500 // mV/10A, 0.5mR + INA180A3
