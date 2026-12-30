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
 * AZH7_Cube + AZH7_Cube_Sensor, converted from the ArduPilot hwdef.dat.
 * Target firmware: Betaflight 2026.12.2
 *
 * Items marked TODO must be checked on real hardware before flight.
 */

#pragma once

#define FC_TARGET_MCU   STM32H743

#define BOARD_NAME      AZH7CUBE
#define MANUFACTURER_ID AZUREWING        // 'Custom', homebrew targets

#define SYSTEM_HSE_MHZ  8

// ---------- Drivers ----------
#define USE_ACC
#define USE_ACC_SPI_ICM42688P
#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P
#define USE_BARO
#define USE_BARO_DPS310             // DPS368 is register compatible
#ifndef USE_MAG
#define USE_MAG
#endif
#ifndef USE_MAG_IST8310
#define USE_MAG_IST8310
#endif
#define USE_SDCARD

// ---------- Motors (same order as PWM1-8 in hwdef) ----------
#define MOTOR1_PIN      PE14        // TIM1_CH4
#define MOTOR2_PIN      PE13        // TIM1_CH3
#define MOTOR3_PIN      PE11        // TIM1_CH2
#define MOTOR4_PIN      PE9         // TIM1_CH1
#define MOTOR5_PIN      PB1         // TIM3_CH4
#define MOTOR6_PIN      PB0         // TIM3_CH3
#define MOTOR7_PIN      PD12        // TIM4_CH1
#define MOTOR8_PIN      PD13        // TIM4_CH2
// PWM9 (PD14) and PWM10 (PD15) have a timer mapped below but no function.
// They share TIM4 with motors 7/8, so use them (e.g. as servos) only when
// motors 7/8 are unused. PD15 (TIM4_CH4) has no DMA request on the H743.

// ---------- UARTs ----------
#define UART1_TX_PIN    PA9
#define UART1_RX_PIN    PA10
#define UART2_TX_PIN    PA2
#define UART2_RX_PIN    PA3
#define UART3_TX_PIN    PD8
#define UART3_RX_PIN    PD9
#define UART4_TX_PIN    PA0
#define UART4_RX_PIN    PA1
#define UART6_TX_PIN    PC6
#define UART6_RX_PIN    PC7
#define UART7_TX_PIN    PE8
#define UART7_RX_PIN    PE7
#define UART8_TX_PIN    PE1
#define UART8_RX_PIN    PE0

// ---------- USB VBUS sense ----------
#define USB_DETECT_PIN  PA8

// ---------- CAN (MAX3051) ----------
#define CAN1_TX_PIN     PB9
#define CAN1_RX_PIN     PB8

// ---------- I2C: I2C2 = onboard baro + mag, I2C1 = external ----------
#define I2C1_SCL_PIN    PB6
#define I2C1_SDA_PIN    PB7
#define I2C2_SCL_PIN    PB10
#define I2C2_SDA_PIN    PB11

#define BARO_I2C_INSTANCE I2CDEV_2  // DPS368 @ 0x76
#define MAG_I2C_INSTANCE  I2CDEV_2  // IST8310 @ 0x0E
// TODO: check. ArduPilot ROTATION_NONE
#define MAG_ALIGN       CW0_DEG

// ---------- SPI1: ICM-42688-P ----------
#define SPI1_SCK_PIN    PA5
#define SPI1_SDI_PIN    PA6
#define SPI1_SDO_PIN    PA7

#define GYRO_1_SPI_INSTANCE SPI1
#define GYRO_1_CS_PIN   PB12
#define GYRO_1_EXTI_PIN PE6
// TODO: check. ArduPilot ROTATION_ROLL_180_YAW_270
// (ArduPilot body frame is Z down, Betaflight Z up, hence no FLIP here)
#define GYRO_1_ALIGN    CW270_DEG

// SPI2 (PD3/PC2/PC3) carries a BMI088 (CS PD4/PD5). Betaflight 2026.12.2 has
// no BMI088 driver, so the bus is left unconfigured.

// ---------- LEDs (active high; Betaflight's default is active low) ----------
#define LED0_PIN        PE3         // blue
#define LED1_PIN        PE5         // green
#define LED2_PIN        PE4         // red
#define LED0_INVERTED
#define LED1_INVERTED
#define LED2_INVERTED

// ---------- microSD, SDMMC1 4-bit ----------
#define SDIO_CK_PIN     PC12
#define SDIO_CMD_PIN    PD2
#define SDIO_D0_PIN     PC8
#define SDIO_D1_PIN     PC9
#define SDIO_D2_PIN     PC10
#define SDIO_D3_PIN     PC11
#define SDIO_DEVICE     SDIODEV_1
#define SDIO_USE_4BIT   1
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_SDCARD

// ---------- Battery monitor ----------
#define ADC_INSTANCE    ADC1
#define ADC_VBAT_PIN    PC0
#define ADC_CURR_PIN    PC1
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC
// TODO: calibrate
#define DEFAULT_VOLTAGE_METER_SCALE  210    // 21.0:1 divider (200k/10k)
#define DEFAULT_CURRENT_METER_SCALE  249    // 40.2 A/V = 24.9 mV/A

// ---------- Timers / DMA ----------
// TIMER_PIN_MAP(index, pin, n-th entry of the pin in the timer table, DMA option)
#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, MOTOR1_PIN, 1,  0 ) \
    TIMER_PIN_MAP( 1, MOTOR2_PIN, 1,  1 ) \
    TIMER_PIN_MAP( 2, MOTOR3_PIN, 1,  2 ) \
    TIMER_PIN_MAP( 3, MOTOR4_PIN, 1,  3 ) \
    TIMER_PIN_MAP( 4, MOTOR5_PIN, 2,  4 ) \
    TIMER_PIN_MAP( 5, MOTOR6_PIN, 2,  5 ) \
    TIMER_PIN_MAP( 6, MOTOR7_PIN, 1,  6 ) \
    TIMER_PIN_MAP( 7, MOTOR8_PIN, 1,  7 ) \
    TIMER_PIN_MAP( 8, PD14,       1, -1 ) \
    TIMER_PIN_MAP( 9, PD15,       1, -1 )

#define ADC1_DMA_OPT    8
#define ADC3_DMA_OPT    9           // MCU temperature / Vref
#define TIMUP1_DMA_OPT  10
#define TIMUP3_DMA_OPT  11
#define TIMUP4_DMA_OPT  12
