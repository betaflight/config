# FMFCH7F9A motor-output revision

This config changes the default motor numbering. It does not change PCB copper.

| Firmware motor | MCU pin | Label on the earlier PCB |
| --- | --- | --- |
| M1 | PA0 | M3 |
| M2 | PA1 | M4 |
| M3 | PA2 | M5 |
| M4 | PA3 | M6 |
| M5 | PB0 | M1 |
| M6 | PB1 | M2 |
| M7 | PD12 | M7 |
| M8 | PD13 | M8 |

M1-M4 now use GPIOA. Each timer-based motor channel uses a separate H743 DMA option (0-7); PA8 LED strip uses option 14.

For a quadcopter, connect its four ESC signals to the earlier PCB pads M3, M4, M5, M6, in firmware motor order M1, M2, M3, M4. Update product pinout diagrams, harness definitions, and assembly instructions to match. The earlier M1-M4 harness cannot be used unchanged.

Existing saved settings may override compiled defaults. Back up dump all first. A clean configuration is required to validate this target's defaults; do not restore old motor resource, timer, DMA or motor-output-reordering settings unchanged. Verify the final resource/timer/dma assignments after flashing.

Remove propellers and verify each motor's physical position, direction and DShot telemetry before flight. No complete firmware build or hardware validation has been performed for this revision.

IMU mapping remains: GYRO_1 = U5 ICM42688-P / SPI4 / PE11 CS / PE15 INT; GYRO_2 = U6 ICM42605 / SPI1 / PC15 CS / PB2 INT. U6 alignment remains provisional and must be checked on hardware.

This revision addresses the same-port motor mapping and per-channel DMA findings. Official acceptance and review-thread resolution remain decisions for the maintainers, including whether they accept the revised connector/pad numbering on the existing board. It is not a claim that all hardware, flight testing, or submission requirements have been satisfied.
