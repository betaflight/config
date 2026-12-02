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

#define FC_TARGET_MCU                STM32H743
#define BOARD_NAME                   NBD_INFINITY_FC305_H7
#define MANUFACTURER_ID              NEBD
#define SYSTEM_HSE_MHZ               8

#define USE_ACC
#define USE_GYRO
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO_SPI_ICM42688P
#define USE_ACCGYRO_ICM45686
#define USE_ACCGYRO_LSM6DSK320X
#define USE_ACCGYRO_BMI270
#define USE_ACCGYRO_BMI423
#define ENABLE_BMI270_ALIGN_AS_ICM   1
#define ENABLE_BMI423_ALIGN_AS_ICM   1
#define USE_GYRO_CLKIN
#define SPI1_SCK_PIN                 PA5
#define SPI1_SDI_PIN                 PA6
#define SPI1_SDO_PIN                 PA7
#define GYRO_1_SPI_INSTANCE          SPI1
#define GYRO_1_CS_PIN                PA4
#define GYRO_1_EXTI_PIN              PE10
#define GYRO_1_CLKIN_PIN             PE9

#define USE_BARO
#define USE_BARO_DPS310
#define USE_BARO_BMP388
#define USE_MAG
#define I2C2_SCL_PIN                 PB10
#define I2C2_SDA_PIN                 PB11
#define BARO_I2C_INSTANCE            I2CDEV_2
#define MAG_I2C_INSTANCE             I2CDEV_2

#define USE_MAX7456
#define SPI3_SCK_PIN                 PB3
#define SPI3_SDI_PIN                 PB4
#define SPI3_SDO_PIN                 PB5
#define MAX7456_SPI_INSTANCE         SPI3
#define MAX7456_SPI_CS_PIN           PD10

// External SPI connector P17
#define SPI4_SCK_PIN                 PE12
#define SPI4_SDI_PIN                 PE13
#define SPI4_SDO_PIN                 PE14
#define SPI4_NSS_PIN                 PE11

#define USE_SDCARD
#define USE_SDCARD_SDIO
#define SDIO_DEVICE                  SDIODEV_1
#define SDIO_USE_4BIT                1
#define SDIO_CK_PIN                  PC12
#define SDIO_CMD_PIN                 PD2
#define SDIO_D0_PIN                  PC8
#define SDIO_D1_PIN                  PC9
#define SDIO_D2_PIN                  PC10
#define SDIO_D3_PIN                  PC11
#define DEFAULT_BLACKBOX_DEVICE      BLACKBOX_DEVICE_SDCARD

#define MOTOR1_PIN                   PA0
#define MOTOR2_PIN                   PA1
#define MOTOR3_PIN                   PA2
#define MOTOR4_PIN                   PA3
#define MOTOR5_PIN                   PD12
#define MOTOR6_PIN                   PD13
#define MOTOR7_PIN                   PD14
#define MOTOR8_PIN                   PD15

#define USE_SERVOS
#define SERVO1_PIN                   PB14
#define SERVO2_PIN                   PB15

#define LED_STRIP_PIN                PE5
#define LED0_PIN                     PE3  // FC_LED
#define LED1_PIN                     PE4  // GYRO_LED
#define BEEPER_PIN                   PA15
#define BEEPER_INVERTED

#define UART1_TX_PIN                 PB6   // External receiver
#define UART1_RX_PIN                 PB7
#define UART2_TX_PIN                 PD5   // Analog VTX
#define UART2_RX_PIN                 PD6
#define UART3_TX_PIN                 PD8
#define UART3_RX_PIN                 PD9   // ESC2 telemetry
#define UART4_TX_PIN                 PD1
#define UART4_RX_PIN                 PD0   // Digital VTX SBUS
#define UART5_TX_PIN                 PB13
#define UART5_RX_PIN                 PB12  // ESC1 telemetry
#define UART6_TX_PIN                 PC6   // Camera
#define UART6_RX_PIN                 PC7
#define UART7_TX_PIN                 PE8   // Digital VTX
#define UART7_RX_PIN                 PE7
#define UART8_TX_PIN                 PE1   // GPS
#define UART8_RX_PIN                 PE0

#define SERIALRX_UART                SERIAL_PORT_USART1
#define ESC_SENSOR_UART              SERIAL_PORT_UART5
#define GPS_UART                     SERIAL_PORT_UART8

#define USE_DRONECAN
#define CAN1_TX_PIN                  PB9
#define CAN1_RX_PIN                  PB8

#define ADC_VBAT_PIN                 PC0   // BAT1_Voltage, R80/R86 = 100k/10k
#define ADC_CURR_PIN                 PC1   // CUR1, scale depends on the attached ESC
#define ADC_RSSI_PIN                 PC5
#define ADC_EXTERNAL1_PIN            PC4   // AirS
// Alternative pins for monitoring ESC2 in place of ESC1.
// #define ADC_VBAT_PIN              PB1   // BAT2_Voltage
// #define ADC_CURR_PIN              PB0   // CUR2
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE  110
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC

#define BOX_USER1_NAME               "12V SWITCH"
#define PINIO1_PIN                   PC15  // +12V_EN, high enables the regulator
#define PINIO1_CONFIG                129   // Keep 12 V on until USER1 is active
#define PINIO1_BOX                   40
#define BOX_USER2_NAME               "CAM SWITCH"
#define PINIO2_PIN                   PC14  // CAM_SWITCH, low selects CAM1
#define PINIO2_BOX                   41
#define PINIO3_PIN                   PC13  // External PINIO3 pad
#define PINIO3_BOX                   42

#define DEFAULT_DSHOT_BITBANG        DSHOT_BITBANG_ON
#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, MOTOR1_PIN,       2,  0) \
    TIMER_PIN_MAP( 1, MOTOR2_PIN,       2,  1) \
    TIMER_PIN_MAP( 2, MOTOR3_PIN,       2,  2) \
    TIMER_PIN_MAP( 3, MOTOR4_PIN,       2,  3) \
    TIMER_PIN_MAP( 4, MOTOR5_PIN,       1,  4) \
    TIMER_PIN_MAP( 5, MOTOR6_PIN,       1,  5) \
    TIMER_PIN_MAP( 6, MOTOR7_PIN,       1,  6) \
    TIMER_PIN_MAP( 7, MOTOR8_PIN,       1, -1) \
    TIMER_PIN_MAP( 8, SERVO1_PIN,       2, -1) \
    TIMER_PIN_MAP( 9, SERVO2_PIN,       2, -1) \
    TIMER_PIN_MAP(10, LED_STRIP_PIN,    1,  8) \
    TIMER_PIN_MAP(11, GYRO_1_CLKIN_PIN, 1, -1) \
    TIMER_PIN_MAP(12, BEEPER_PIN,       1, -1)

#define ADC1_DMA_OPT                 9
#define ADC3_DMA_OPT                 10
#define SPI1_TX_DMA_OPT              11
#define SPI1_RX_DMA_OPT              12
