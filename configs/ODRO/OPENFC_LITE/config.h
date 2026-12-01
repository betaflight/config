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

#define FC_TARGET_MCU RP2350B
#define BOARD_NAME OPENFC_LITE
#define MANUFACTURER_ID ODRO

// OpenFC-Lite-Mini Rev 2: 20x20 mm, RP2354A (QFN-60), 3S-6S
// https://github.com/incutec-hw/OpenFC-Lite

// gyro and accel
#define USE_GYRO
#define USE_ACC
#define USE_ACCGYRO_BMI270
#define SPI0_SCK_PIN PA18
#define SPI0_SDO_PIN PA19
#define SPI0_SDI_PIN PA20
#define GYRO_1_CS_PIN PA14
#define GYRO_1_EXTI_PIN PA13
#define GYRO_1_CLKIN_PIN PA15
#define GYRO_1_SPI_INSTANCE SPI0

// Analog OSD (framebuffer OSD, PIO2)
#define ENABLE_FB_OSD 1
#define DEFAULT_FEATURES (FEATURE_OSD)
#define DEFAULT_OSD_DISPLAYPORT_DEVICE OSD_DISPLAYPORT_DEVICE_FBOSD
#define OSD_W_PIN PA4
#define OSD_EN_PIN PA5
#define OSD_SYNC_PIN PA6

// Motors
#define MOTOR1_PIN PA31
#define MOTOR2_PIN PA30
#define MOTOR3_PIN PA29
#define MOTOR4_PIN PA28

// Status LED (blue)
#define LED0_PIN PA12

// LED strip pad
#define LED_STRIP_PIN PA23

// UART0: digital VTX connector (U8, JST SH 6-pin)
#define UART0_TX_PIN PA0
#define UART0_RX_PIN PA1
#define MSP_DISPLAYPORT_UART SERIAL_PORT_UART0

// UART1: external serial RX
#define UART1_TX_PIN PA22
#define UART1_RX_PIN PA21
#define USE_RX_CRSF
#define DEFAULT_RX_FEATURE FEATURE_RX_SERIAL
#define SERIALRX_PROVIDER SERIALRX_CRSF
#define SERIALRX_UART SERIAL_PORT_UART1

// PIO UART0: GPS
#define PIOUART0_TX_PIN PA2
#define PIOUART0_RX_PIN PA3
#define GPS_UART SERIAL_PORT_PIOUART0

// PIO UART1: extra
#define PIOUART1_TX_PIN PA26
#define PIOUART1_RX_PIN PA27

// I2C0: external compass etc.
#define I2C0_SDA_PIN PA16
#define I2C0_SCL_PIN PA17

// Blackbox: microSD on SPI0
#define USE_SDCARD
#define USE_SDCARD_SPI
#define SPI1_SCK_PIN PA42
#define SPI1_SDO_PIN PA43
#define SPI1_SDI_PIN PA44
#define SDCARD_SPI_CS_PIN PA46
#define SDCARD_SPI_INSTANCE SPI1
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_SDCARD

// 10V VTX/cam rail enable, active high. Inverted so pinioInit drives it high
// at boot: the rail powers the VTX/air unit, which must come up without a
// switch. Bind PINIO1_BOX to a mode only if switched rail control is wanted.
#define PICO_BEC_9V_ENABLE_PIN PA11
// #define PINIO1_PIN           PA11
// #define PINIO1_CONFIG        (PINIO_CONFIG_MODE_OUT_PP | PINIO_CONFIG_OUT_INVERTED)

// ADC: ESC current on ADC2, VBAT on ADC3 (1k + 100nF RC on each)
#define USE_ADC
#define ADC_CURR_PIN PA40
#define ADC_VBAT_PIN PA41
#define ADC_RSSI_PIN PA45
#define ADC_EXTERNAL1_PIN PA47
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE 110                // 100k:10k divider (R1/R2)
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC // ESC current signal via 1k, scale depends on ESC

// Beeper pad (N-MOS low-side)
#define USE_BEEPER
#define BEEPER_PIN PA7

// // Enable QUADSPI on RP2350 (pins are fixed via QMI; platform code handles them)
// #define USE_QUADSPI
// #define USE_QUADSPI_DEVICE_1
// #define FLASH_QUADSPI_INSTANCE 1
