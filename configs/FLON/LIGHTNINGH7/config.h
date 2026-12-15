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

/*
 * FlightOne Lightning H7 (community target).
 *
 * FlightOne never published a pinout for this board. The pin map is
 * taken from SPRacingH7EXTREME: the board's designer stated publicly
 * that "SPRacingH7NP" was the development codename for the FlightOne
 * Lightning H7.
 *
 * Verified on hardware:
 *   - MCU STM32H743 Rev.V, 480MHz
 *   - Gyro ICM20602 on SPI3, CS PA15, EXTI PD4
 *   - Motor order, spin direction and gyro alignment (flight tested)
 *   - VBAT on PC1, scale 220, checked against a 6S pack
 *
 * Not verified: whether a MAX7456 analogue OSD chip is fitted.
 */

/*
 * STM32H743, NOT H750. The SPRacingH7 targets are H750 + EXST, i.e.
 * the firmware runs from external QSPI flash and needs the SPRacing
 * bootloader in internal flash. This board instead boots a plain
 * STM32H743 image from internal flash -- proven empirically, since a
 * stock ~1MB Betaflight STM32H743 build runs on it with working USB,
 * MSP and CLI, which could not fit in the 128KB internal flash of an
 * H750. So: no EXST, no CONFIG_IN_EXTERNAL_FLASH, no FC_VMA_ADDRESS.
 */
#define FC_TARGET_MCU     STM32H743

#define BOARD_NAME        LIGHTNINGH7
#define MANUFACTURER_ID   FLON

#define TARGET_BOARD_IDENTIFIER "LH7"
#define USBD_PRODUCT_STRING "FlightOne Lightning H7"

// ---------------------------------------------------------------- buses

#define USE_SPI

#define USE_SPI_DEVICE_3
#define SPI3_SCK_PIN            PB3
#define SPI3_SDI_PIN            PB4
#define SPI3_SDO_PIN            PD6
#define SPI3_NSS_PIN            PA15

#define USE_SPI_DEVICE_4
#define SPI4_SCK_PIN            PE12
#define SPI4_SDI_PIN            PE13
#define SPI4_SDO_PIN            PE14
#define SPI4_NSS_PIN            PE11

#define USE_I2C
#define USE_I2C_DEVICE_1
#define I2C1_SCL_PIN            PB8
#define I2C1_SDA_PIN            PB9
#define I2C_DEVICE              I2CDEV_1

#define I2C2_SCL_PIN            NONE
#define I2C2_SDA_PIN            NONE
#define I2C3_SCL_PIN            NONE
#define I2C3_SDA_PIN            NONE
#define I2C4_SCL_PIN            NONE
#define I2C4_SDA_PIN            NONE

// 128MB W25N01G QSPI NAND -- this is the "1GB flash" of the marketing
// copy (1 Gbit). Used for blackbox logging.
#define USE_QUADSPI
#define USE_QUADSPI_DEVICE_1
#define QUADSPI1_SCK_PIN        PB2
#define QUADSPI1_BK1_IO0_PIN    PD11
#define QUADSPI1_BK1_IO1_PIN    PD12
#define QUADSPI1_BK1_IO2_PIN    PE2
#define QUADSPI1_BK1_IO3_PIN    PD13
#define QUADSPI1_BK1_CS_PIN     PB10
#define QUADSPI1_BK2_IO0_PIN    PE7
#define QUADSPI1_BK2_IO1_PIN    PE8
#define QUADSPI1_BK2_IO2_PIN    PE9
#define QUADSPI1_BK2_IO3_PIN    PE10
#define QUADSPI1_BK2_CS_PIN     NONE
#define QUADSPI1_MODE           QUADSPI_MODE_BK1_ONLY
#define QUADSPI1_CS_FLAGS       (QUADSPI_BK1_CS_HARDWARE | QUADSPI_BK2_CS_NONE | QUADSPI_CS_MODE_LINKED)
#define FLASH_QUADSPI_INSTANCE  QUADSPI

// ---------------------------------------------------------------- sensors

#define USE_ACC
#define USE_GYRO
// ICM20602, handled by the MPU6500 family driver.
#define USE_ACC_SPI_MPU6500
#define USE_GYRO_SPI_MPU6500

#define ENSURE_MPU_DATA_READY_IS_LOW

#define GYRO_1_SPI_INSTANCE     SPI3
#define GYRO_1_CS_PIN           PA15
#define GYRO_1_EXTI_PIN         PD4
#define GYRO_1_ALIGN            CW180_DEG

// No onboard barometer or magnetometer (no I2C devices detected on the
// board). The magnetometer drivers are for an external GPS/compass
// module on I2C1.
#define USE_MAG
#define USE_MAG_HMC5883
#define USE_MAG_QMC5883
#define MAG_I2C_INSTANCE        I2CDEV_1

// ---------------------------------------------------------------- storage

#define USE_FLASH
#define USE_FLASH_CHIP
#define USE_FLASH_W25N01G
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_FLASH

// ---------------------------------------------------------------- outputs

#define MOTOR1_PIN              PA0
#define MOTOR2_PIN              PA1
#define MOTOR3_PIN              PA2
#define MOTOR4_PIN              PA3
#define MOTOR5_PIN              PB6
#define MOTOR6_PIN              PB7
// MOTOR7/8 would share PC6/PC7 with UART6. Left to UART6 by default;
// remap with `resource` if 8 motor outputs are actually needed.
#define MOTOR7_PIN              NONE
#define MOTOR8_PIN              NONE

#define BEEPER_PIN              PD7
#define BEEPER_INVERTED
#define LED0_PIN                PE3
#define LED_STRIP_PIN           PA8
#define CAMERA_CONTROL_PIN      PE5
#define TRANSPONDER_PIN         PB11

#define USE_LED_STRIP
#define USE_CAMERA_CONTROL
#define USE_TRANSPONDER

// ---------------------------------------------------------------- serial

#define UART1_TX_PIN            PB14
#define UART1_RX_PIN            PB15
#define UART2_TX_PIN            PD5    // bidirectional; no separate RX pad
#define UART2_RX_PIN            NONE
#define UART3_TX_PIN            PD8
#define UART3_RX_PIN            PD9
#define UART4_TX_PIN            PD1
#define UART4_RX_PIN            PD0
#define UART5_TX_PIN            PB13
#define UART5_RX_PIN            PB5
#define UART6_TX_PIN            PC6
#define UART6_RX_PIN            PC7
#define UART7_TX_PIN            NONE   // PE7-PE10 are QUADSPI bank 2
#define UART7_RX_PIN            NONE
#define UART8_TX_PIN            PE1
#define UART8_RX_PIN            PE0

#define SERIALRX_UART           SERIAL_PORT_USART1

#define RX_PPM_PIN              PB15
#define RX_PWM1_PIN             PB15

// ---------------------------------------------------------------- OSD

// Analogue MAX7456 is declared on SPI4 per the SPRacingH7 design. The
// Lightning H7 is advertised with a "graphical vector OSD" (SPRacing
// Pixel OSD), which is a different device. If no MAX7456 is fitted
// there is no OSD by default: for a digital HD VTX, enable MSP
// DisplayPort on the UART the VTX is wired to (Ports tab). This
// header does not assign that UART.
#define USE_MAX7456
#define MAX7456_SPI_INSTANCE    SPI4
#define MAX7456_SPI_CS_PIN      PE11

// ---------------------------------------------------------------- ADC

// EXTREME's ADC assignment. VBAT on PC1 with scale 220 is verified
// against a 6S pack.
#define USE_ADC
#define ADC_INSTANCE                    ADC1
#define ADC1_DMA_OPT                    8
#define ADC3_DMA_OPT                    9
#define ADC_VBAT_PIN                    PC1
#define ADC_RSSI_PIN                    PC4
#define ADC_CURR_PIN                    PC0
#define ADC_EXTERNAL1_PIN               PC5
#define DEFAULT_VOLTAGE_METER_SOURCE    VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SOURCE    CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SCALE     220
#define DEFAULT_CURRENT_METER_SCALE     100

#define DEFAULT_FEATURES    (FEATURE_OSD | FEATURE_LED_STRIP | FEATURE_TELEMETRY)

// ---------------------------------------------------------------- timers

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, PA8 , 1, 10 ) \
    TIMER_PIN_MAP( 1, PB11, 1, 11 ) \
    TIMER_PIN_MAP( 2, PB15, 2, -1 ) \
    TIMER_PIN_MAP( 3, PE5 , 1,  0 ) \
    TIMER_PIN_MAP( 4, PE6 , 1, -1 ) \
    TIMER_PIN_MAP( 5, PA0 , 2,  0 ) \
    TIMER_PIN_MAP( 6, PA1 , 2,  1 ) \
    TIMER_PIN_MAP( 7, PA2 , 2,  2 ) \
    TIMER_PIN_MAP( 8, PA3 , 2,  3 ) \
    TIMER_PIN_MAP( 9, PB6 , 2,  4 ) \
    TIMER_PIN_MAP(10, PB7 , 2,  5 ) \
    TIMER_PIN_MAP(11, PC6 , 2,  6 ) \
    TIMER_PIN_MAP(12, PC7 , 2,  7 ) \
    TIMER_PIN_MAP(13, PD14, 1, 12 ) \
    TIMER_PIN_MAP(14, PD15, 1, -1 ) \
    TIMER_PIN_MAP(15, PA6 , 1,  0 ) \
    TIMER_PIN_MAP(16, PA7 , 2,  0 ) \
    TIMER_PIN_MAP(17, PB0 , 2,  0 ) \
    TIMER_PIN_MAP(18, PB1 , 2,  0 )

#define TIMUP1_DMA_OPT      0
#define TIMUP2_DMA_OPT      0
#define TIMUP3_DMA_OPT      0
#define TIMUP4_DMA_OPT      0
#define TIMUP5_DMA_OPT      0
#define TIMUP8_DMA_OPT      2
