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
/* Device driver selects only. SoC level gates (USE_VCP, USE_UARTx, USE_ADC,
 * USE_ESCSERIAL, FLASH_PAGE_SIZE) live in src/platform/AT32/target/AT32F435G/target.h,
 * and USE_DSHOT / USE_DSHOT_BITBANG / USE_DSHOT_TELEMETRY / USE_LED_STRIP /
 * USE_PINIO are enabled by src/main/target/common_pre.h. */
#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_ACC_SPI_ICM42605

#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P
#define USE_GYRO_SPI_ICM42605

#define USE_ACCGYRO_LSM6DSK320X
#define USE_ACCGYRO_BMI270
/* BMI270 shares the IMU land pattern with the ICM sensors; its axis
 * orientation differs, so realign it to the ICM convention (review request). */
#define ENABLE_BMI270_ALIGN_AS_ICM 1

#define USE_FLASH
#define USE_FLASH_M25P16
#define USE_FLASH_W25N01G
#define USE_FLASH_W25Q128FV

#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_DPS310

/* Magnetometer (USE_MAG / USE_MAG_QMC5883) removed: not present in the
 * schematic. Cloud-build options must not be hardcoded in config.h. */

#define USE_MAX7456

/* USE_SERVOS removed: cloud-build option, must not be in config.h.
 * SERVO1_PIN and its timer mapping are kept as hardware definitions. */

/************** BEEPER **************/
/* Active high: PB2 drives the gate of a low side NMOS, gate high = MOS on = beep.
 * BEEPER_INVERTED must therefore NOT be defined (src/main/io/beeper.c L67-L73
 * picks the inverted / open drain drive profile when it is set, which would keep
 * the NMOS permanently on). USE_BEEPER itself comes from
 * src/platform/AT32/target/AT32F435G/target.h L88; without it
 * src/main/target/common_post.h L765-L767 undefines BEEPER_PIN. */
#define BEEPER_PIN           PB2

/************** LEDS **************/
#define LED0_PIN             PC3
#define LED_STRIP_PIN        PB1   // WS2812 data, on TMR3_CH4

/************** MOTOR **************/
/* MOTOR1-4 PC6-PC9 -> TMR8_CH1-CH4, MOTOR5-8 PB8-PB11 -> TMR2_CH1-CH4.
 * Four outputs per timer share one time base, which keeps a group's DShot
 * frames edge aligned. */
#define MOTOR1_PIN           PC6
#define MOTOR2_PIN           PC7
#define MOTOR3_PIN           PC8
#define MOTOR4_PIN           PC9

#define MOTOR5_PIN           PB8
#define MOTOR6_PIN           PB9
#define MOTOR7_PIN           PB10
#define MOTOR8_PIN           PB11

/************** SERVO **************/
#define SERVO1_PIN           PA8   // TMR1_CH1, the only timer candidate on PA8

/************** UART **************/
/* UART1..UART8 are already enabled by the AT32 platform target.h.
 * UART7 has no DMA request entry in src/platform/AT32/dma_reqmap_mcu.c, so it
 * runs interrupt driven. UART8 is not wired out: PC2/PC3/PC8/PC9 are used by
 * ADC_RSSI, LED0, MOTOR3 and MOTOR4. */
#define UART1_TX_PIN         PA9
#define UART1_RX_PIN         PA10  // HIJACK RX

#define UART2_TX_PIN         PA2
#define UART2_RX_PIN         PA3

#define UART3_TX_PIN         PC10
#define UART3_RX_PIN         PC11

#define UART4_TX_PIN         PA0
#define UART4_RX_PIN         PA1

#define UART5_TX_PIN         PC12
#define UART5_RX_PIN         PD2   // HIJACK RX

#define UART7_TX_PIN         PC0
#define UART7_RX_PIN         PC1   // AM32 ESC bidirectional input

/************** PPM **************/
/* Removed: src/platform/AT32/target/AT32F435G/target.h undefines USE_RX_PPM, so
 * RX_PPM_PIN would never be consumed, and PA1 is already taken by UART4_RX. */
//#define RX_PPM_PIN          PA1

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
/* Removed: ESCSERIAL_PIN is an independent bit banged TX line and must have a
 * timer channel in src/platform/AT32/timer_at32f43x.c, and PC0/PC1 have none.
 * Defining it makes openEscSerial() return NULL, which takes the whole motor
 * output init down with it. The RX direction always uses the motor signal pins.
 * ESC configuration is done over bidirectional DShot on the motor lines. */
//#define ESCSERIAL_PIN       PC1

/************** PINIO **************/
#define PINIO1_PIN           PA4
#define PINIO2_PIN           PB0

/************** SPI SENSOR **************/
#define GYRO_1_SPI_INSTANCE  SPI1
#define GYRO_1_EXTI_PIN      PC15
#define GYRO_1_CS_PIN        PC14
#define GYRO_1_ALIGN         CW90_DEG   // arrow on the silkscreen points forward, USB to the rear

#define MAX7456_SPI_INSTANCE SPI2
#define MAX7456_SPI_CS_PIN   PB12

#define FLASH_SPI_INSTANCE   SPI3
#define FLASH_CS_PIN         PC13

/************** I2C SENSOR **************/
#define BARO_I2C_INSTANCE    I2CDEV_1
/* MAG_I2C_INSTANCE removed together with the magnetometer (not in schematic). */

/* AT32 has a DMAMUX, so the fourth parameter of TIMER_PIN_MAP is a flat index
 * into the 14 general purpose DMA channels: 0..6 = DMA1_CHANNEL1..7,
 * 7..13 = DMA2_CHANNEL1..7, -1 = no DMA. The third parameter is the 1 based
 * occurrence of the pin in src/platform/AT32/timer_at32f43x.c, therefore
 * PC6-PC9 and PA8 accept 1..2 only (TMR3/TMR8 on PCx, TMR1 on PA8), and PB10
 * accepts 1 only (TMR2_CH3).
 * Channel budget, all distinct: DMA2_CH1-4 = MOTOR1-4, DMA2_CH5-7 = MOTOR5-7,
 * DMA1_CH1 = MOTOR8, DMA1_CH2 = LED_STRIP, DMA1_CH3 = ADC1; DMA1_CH4-7 stay
 * free for SPI1 and SPI3. */
#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, MOTOR1_PIN,    2,  7) \
    TIMER_PIN_MAP( 1, MOTOR2_PIN,    2,  8) \
    TIMER_PIN_MAP( 2, MOTOR3_PIN,    2,  9) \
    TIMER_PIN_MAP( 3, MOTOR4_PIN,    2, 10) \
    TIMER_PIN_MAP( 4, MOTOR5_PIN,    1, 11) \
    TIMER_PIN_MAP( 5, MOTOR6_PIN,    1, 12) \
    TIMER_PIN_MAP( 6, MOTOR7_PIN,    1, 13) \
    TIMER_PIN_MAP( 7, MOTOR8_PIN,    1,  0) \
    TIMER_PIN_MAP( 8, SERVO1_PIN,    1, -1) \
    TIMER_PIN_MAP( 9, LED_STRIP_PIN, 2,  1)

/************** DEFAULT CONFIGS **************/
#define DEFAULT_BLACKBOX_DEVICE        BLACKBOX_DEVICE_FLASH
#define DEFAULT_DSHOT_BITBANG          DSHOT_BITBANG_AUTO

#define DEFAULT_CURRENT_METER_SOURCE   CURRENT_METER_ADC
#define DEFAULT_VOLTAGE_METER_SOURCE   VOLTAGE_METER_ADC
/* DEFAULT_CURRENT_METER_SCALE removed: the board is sold standalone, not
 * bundled with a specific ESC, so an ESC-specific current scale does not
 * apply. The Betaflight default is used instead (review request).
 * Same for DEFAULT_VOLTAGE_METER_SCALE: 100k/10k divider => 110, which is
 * the Betaflight default, so the define is unnecessary (review request). */

#define SYSTEM_HSE_MHZ                 8

#define ADC_INSTANCE            ADC1
#define ADC1_DMA_OPT            2    // DMA1_CHANNEL3, inside the range AT32 accepts

#define PINIO1_BOX 40
#define PINIO2_BOX 41
#define PINIO1_CONFIG 129
/* PINIO2_CONFIG 130 (0x82) = inversion + mode 2, unsupported by the PINIO
 * driver. 129 = inverted push-pull, as requested by the reviewer. */
#define PINIO2_CONFIG 129

#define BOX_USER1_NAME                 "CAM SWITCH"
#define BOX_USER2_NAME                 "VTX PWR"
