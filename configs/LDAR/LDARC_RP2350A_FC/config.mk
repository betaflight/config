# Makefile overrides for LDARC_RP2350A_FC
# See also pico_flash_mem.ld in this folder (FONT_LENGTH / PRIMARY_FLASH_LENGTH).
#
# Defaulted for RP2354A 2MB stacked flash.
# If the board uses external 4MB flash, set:
#   TARGET_FLASH_SIZE = 4096
#   PICO_FLASH_SIZE_BYTES=4194304
# and PRIMARY_FLASH_LENGTH = 4M in pico_flash_mem.ld

# Override MCU_FLASH_SIZE (kB)
TARGET_FLASH_SIZE = 2048

# For pico-sdk, define flash-related attributes
# 2097152 = 2 * 1024 * 1024
PICO_FLASH_DEFINES = \
 -DPICO_FLASH_SPI_CLKDIV=2 \
 -DPICO_FLASH_SIZE_BYTES=2097152 \
 -DPICO_BOOT_STAGE2_CHOOSE_W25Q080=1
