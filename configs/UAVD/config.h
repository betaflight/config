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

#define FC_TARGET_MCU     AT32F435G

#define BOARD_NAME        UAVODF435
#define MANUFACTURER_ID   UAVD

/************** USES CONFIGS **************/
#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_ACC_SPI_ICM42605

#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P
#define USE_GYRO_SPI_ICM42605

#define USE_ACCGYRO_LSM6DSK320X
#define USE_ACCGYRO_BMI270

#define USE_FLASH
#define USE_FLASH_M25P16
#define USE_FLASH_W25N01G
#define USE_FLASH_W25Q128FV

#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_DPS310

#define USE_MAG
#define USE_MAG_QMC5883

#define USE_MAX7456

#define USE_SERVOS

/************** BEEPER **************/
#define BEEPER_PIN           PB2
#define BEEPER_INVERTED

/************** LEDS **************/
#define LED0_PIN             PC3
#define LED_STRIP_PIN        PB1

/************** MOTOR **************/
#define MOTOR1_PIN           PC6
#define MOTOR2_PIN           PC7
#define MOTOR3_PIN           PC8
#define MOTOR4_PIN           PC9

#define MOTOR5_PIN           PB8
#define MOTOR6_PIN           PB9
#define MOTOR7_PIN           PB10
#define MOTOR8_PIN           PB11

/************** SERVO **************/
#define SERVO1_PIN           PA8

/************** UART **************/
#define UART1_TX_PIN         PA9
#define UART1_RX_PIN         PA10  // HIJACK RX

#define UART2_TX_PIN         PA2
#define UART2_RX_PIN         PA3   

#define UART3_TX_PIN         PC10
#define UART3_RX_PIN         PC11

#define UART4_TX_PIN         PA0
#define UART4_RX_PIN         PA1

#define UART5_TX_PIN         PC12
#define UART5_RX_PIN         PD2  // HIJACK RX

#define UART7_TX_PIN         PC0
#define UART7_RX_PIN         PC1

/************** PPM **************/
#define RX_PPM_PIN           PA1

/************** I2C **************/
#define I2C1_SCL_PIN         PB6
#define I2C1_SDA_PIN         PB7

/************** SPI **************/
#define SPI1_SCK_PIN         PA5
#define SPI1_SDI_PIN         PA6
#define SPI1_SDO_PIN         PA7

#define SPI2_SCK_PIN         PB13
#define SPI2_SDI_PIN         PB14
#define SPI2_SDO_PIN         PB15

#define SPI3_SCK_PIN         PB3
#define SPI3_SDI_PIN         PB4
#define SPI3_SDO_PIN         PB5

/************** ADC **************/
#define ADC_VBAT_PIN         PC4
#define ADC_CURR_PIN         PC5
#define ADC_RSSI_PIN         PC2

/************** ESC SERIAL **************/
#define ESCSERIAL_PIN        PC1

/************** PINIO **************/
#define PINIO1_PIN           PA4
#define PINIO2_PIN           PB0

/************** SPI SENSOR **************/
#define GYRO_1_SPI_INSTANCE  SPI1
#define GYRO_1_EXTI_PIN      PC15
#define GYRO_1_CS_PIN        PC14
#define GYRO_1_ALIGN         CW90_DEG

#define MAX7456_SPI_INSTANCE SPI2
#define MAX7456_SPI_CS_PIN   PB12

#define FLASH_SPI_INSTANCE   SPI3
#define FLASH_CS_PIN         PC13

/************** I2C SENSOR **************/
#define BARO_I2C_INSTANCE    I2CDEV_1
#define MAG_I2C_INSTANCE     I2CDEV_1

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, MOTOR1_PIN,    3,  0) \
    TIMER_PIN_MAP( 1, MOTOR2_PIN,    3,  1) \
    TIMER_PIN_MAP( 2, MOTOR3_PIN,    3,  2) \
    TIMER_PIN_MAP( 3, MOTOR4_PIN,    3,  3) \
    TIMER_PIN_MAP( 4, MOTOR5_PIN,    2,  4) \
    TIMER_PIN_MAP( 5, MOTOR6_PIN,    2,  5) \
    TIMER_PIN_MAP( 6, MOTOR7_PIN,    2,  6) \
    TIMER_PIN_MAP( 7, MOTOR8_PIN,    2,  7) \
    TIMER_PIN_MAP( 8, SERVO1_PIN,    2,  -1) \
    TIMER_PIN_MAP( 9, LED_STRIP_PIN, 1,  -1) 

/************** DEFAULT CONFIGS **************/
#define DEFAULT_BLACKBOX_DEVICE        BLACKBOX_DEVICE_FLASH
#define DEFAULT_DSHOT_BITBANG          DSHOT_BITBANG_ON

#define DEFAULT_CURRENT_METER_SOURCE   CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE   VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SCALE 120
#define DEFAULT_VOLTAGE_METER_SCALE 160

#define SYSTEM_HSE_MHZ                 8

//#define ADC_INSTANCE                   ADC3
//#define ADC3_DMA_OPT                   1

#define ADC_INSTANCE            ADC1
#define ADC1_DMA_OPT            11

#define PINIO1_BOX 40
#define PINIO2_BOX 41
#define PINIO1_CONFIG 129
#define PINIO2_CONFIG 130

#define BOX_USER1_NAME                 "CAM SWITCH"
#define BOX_USER2_NAME                 "VTX PWR"
