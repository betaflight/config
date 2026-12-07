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

#define FC_TARGET_MCU     UM3247F
#define BOARD_NAME        UMDEMO47F_V03
#define MANUFACTURER_ID   UMIC


#define USE_GYRO
#define USE_GYRO_SPI_ICM42605
#define USE_GYRO_SPI_ICM42622P
#define USE_GYRO_SPI_ICM42688P
#define USE_GYRO_SPI_MPU6000

#define USE_ACC
#define USE_ACC_SPI_ICM42605
#define USE_ACC_SPI_ICM42688P
#define USE_ACC_SPI_ICM42622P
#define USE_ACC_SPI_MPU6000


#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_DPS310
#define USE_FLASH
#define USE_FLASH_M25P16
#define USE_FLASH_W25Q128FV
#define USE_MAX7456

#ifndef USE_CAMERA_CONTROL
#define USE_CAMERA_CONTROL
#endif

#define BEEPER_PIN           PC8

#define MOTOR1_PIN           PD7
#define MOTOR2_PIN           PD8
#define MOTOR3_PIN           PD9
#define MOTOR4_PIN           PD10
#define MOTOR5_PIN           PE3
#define MOTOR6_PIN           PE4
#define MOTOR7_PIN           PE5
#define MOTOR8_PIN           PE6

#define LED_STRIP_PIN        PC4

#define UART1_TX_PIN         PB6
#define UART2_TX_PIN         PA2
#define UART3_TX_PIN         PC10
#define UART4_TX_PIN         PA0
#define UART5_TX_PIN         PC12
#define UART6_TX_PIN         PC6

#define UART1_RX_PIN         PA10
#define UART2_RX_PIN         PA3
#define UART3_RX_PIN         PC11
#define UART4_RX_PIN         PA1
#define UART5_RX_PIN         PD2
#define UART6_RX_PIN         PC7


#define UART1_BIDIR_RX_PIN       PB7
// Keep the external two-pad bus high while TX is released.
#define UART1_BIDIR_PULLUP

#define I2C1_SCL_PIN         PB8
#define I2C1_SDA_PIN         PB9


#define LED0_PIN             PB2
#define LED1_PIN             PB1

#define SPI1_SCK_PIN         PA5
#define SPI1_SDO_PIN         PA7
#define SPI1_SDI_PIN         PA6
#define SPI1_NSS_PIN         PA4
#define SPI1_TX_DMA_OPT      0
#define SPI1_RX_DMA_OPT      0

#define SPI2_SCK_PIN         PB10
#define SPI2_SDO_PIN         PB15
#define SPI2_SDI_PIN         PB14
#define SPI2_NSS_PIN         PB0
#define SPI2_TX_DMA_OPT      0
#define SPI2_RX_DMA_OPT      0

#define SPI3_SCK_PIN         PB3
#define SPI3_SDO_PIN         PB5
#define SPI3_SDI_PIN         PB4
#define SPI3_NSS_PIN         PC9
#define SPI3_TX_DMA_OPT      0
#define SPI3_RX_DMA_OPT      0


#define ADC_VBAT_PIN         PC0
#define ADC_CURR_PIN         PC1


#define FLASH_CS_PIN         SPI2_NSS_PIN
#define MAX7456_SPI_CS_PIN   SPI3_NSS_PIN
#define GYRO_1_EXTI_PIN      PC5
#define GYRO_1_CS_PIN        SPI1_NSS_PIN
// #define GYRO_2_EXTI_PIN      PC5
// #define GYRO_2_CS_PIN        PB11
#define USE_GYRO_CLKIN
#define GYRO_1_CLKIN_PIN     PA8


#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP(0, MOTOR1_PIN , 1,  0) \
    TIMER_PIN_MAP(1, MOTOR2_PIN , 1,  0) \
    TIMER_PIN_MAP(2, MOTOR3_PIN , 1,  0) \
    TIMER_PIN_MAP(3, MOTOR4_PIN , 1,  0) \
    TIMER_PIN_MAP(4, MOTOR5_PIN , 1,  0) \
    TIMER_PIN_MAP(5, MOTOR6_PIN , 1,  0) \
    TIMER_PIN_MAP(6, MOTOR7_PIN , 1,  0) \
    TIMER_PIN_MAP(7, MOTOR8_PIN , 1,  0) \
    TIMER_PIN_MAP(8, LED_STRIP_PIN , 1,  0) \
    TIMER_PIN_MAP(9, GYRO_1_CLKIN_PIN , 1,  -1)

#define ADC1_DMA_OPT        1

#define MAG_I2C_INSTANCE  I2CDEV_1
#define BARO_I2C_INSTANCE I2CDEV_1

#define GYRO_1_ALIGN                CW90_DEG
#define GYRO_1_SPI_INSTANCE         SPI1
// #define GYRO_2_ALIGN                CW0_DEG
// #define GYRO_2_SPI_INSTANCE         SPI1
#define MAX7456_SPI_INSTANCE        SPI3
#define FLASH_SPI_INSTANCE          SPI2


#define PINIO1_PIN PC13
#define PINIO2_PIN PC15
#define PINIO1_BOX 40  // USER1
#define PINIO2_BOX 41  // USER2

#define DEFAULT_BLACKBOX_DEVICE             BLACKBOX_DEVICE_FLASH
#define DEFAULT_CURRENT_METER_SOURCE        CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE        VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SCALE         170
#define DEFAULT_CURRENT_METER_OFFSET        0
#define BEEPER_INVERTED
#define DEFAULT_DSHOT_BITBANG               DSHOT_BITBANG_ON
#define DEFAULT_DSHOT_BURST                 DSHOT_DMAR_OFF
