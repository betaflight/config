# Board flash / FB_OSD font partition for LDARC_RP2350A_FC
# Used by RP2350.mk when present next to config.h (cloud build + local).
#
# Layout:
#   [ FLASH firmware ] [ FLASH_CONFIG 64K ] [ FLASH_FONT FONT_LENGTH ]
#
# RP2354A stacked flash = 2MB. If the board uses external 4MB flash instead,
# change PRIMARY_FLASH_LENGTH to 4M and update config.mk to match.

# Set the size of the primary flash.
PRIMARY_FLASH_LENGTH = 2M;

# Set the size allocated to fonts (for FB_OSD).
# Full MCM font is 54 * 256 = 13824 bytes; 16K is the official reference size.
FONT_LENGTH = 16K;
