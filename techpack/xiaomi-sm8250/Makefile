# SPDX-License-Identifier: GPL-2.0-only
#
# Xiaomi SM8250 out-of-tree device drivers.
#
# Drivers added from the Xiaomi OEM drop live here, mirroring the in-tree
# kernel directory layout (drivers/<subsys>/<...> -> this dir's drivers/<...>),
# so the techpack auto-detect in techpack/Kbuild picks this directory up and
# each board's CONFIG_MACH_XIAOMI_* / driver CONFIG_* selects what builds.
#
# The <linux/...> headers these drivers add live under include/ here; the
# top-level Makefile puts techpack/xiaomi-sm8250/include on LINUXINCLUDE.

# Order matters: keep infrastructure before the drivers that register with or
# call into it, since some drivers expect the sysfs/hardware state an earlier
# driver left behind (built-in init order follows this obj order).
obj-y += drivers/char/
obj-$(CONFIG_MACH_XIAOMI_SM8250) += drivers/gpu/drm/
obj-y += drivers/misc/
# Built as a module on every board, like the drop (no Kconfig symbol).
obj-m += drivers/fragmention/
obj-$(CONFIG_MI_RECLAIM) += drivers/staging/mi-reclaim/
obj-$(CONFIG_AIROHA_GPS) += drivers/airoha/
obj-$(CONFIG_KEYBOARD_NANO_8030) += drivers/input/keyboard/nanosic_driver/
obj-$(CONFIG_KEYBOARD_NANO_8030_V2) += drivers/input/keyboard/nanosic_driver_v2/
obj-$(CONFIG_TOUCHSCREEN_XIAOMI_TOUCHFEATURE) += drivers/input/touchscreen/xiaomi/
# The drop picks the awinic haptic dir with TARGET_PRODUCT env checks
# (poussin -> aw8697_haptic_l10a, munch -> aw86927_haptic, else
# aw8697_haptic); all three define the same CONFIG_INPUT_AW8697_HAPTIC.
# poussin has no DT among the 13 boards, so only the munch split is needed
# here, expressed with its board Kconfig instead of the build env.
ifeq ($(CONFIG_MACH_XIAOMI_MUNCH),y)
obj-$(CONFIG_INPUT_AW8697_HAPTIC) += drivers/input/misc/aw86927_haptic/
else
obj-$(CONFIG_INPUT_AW8697_HAPTIC) += drivers/input/misc/aw8697_haptic/
endif
obj-$(CONFIG_XIAOMI_KEYBOARD) += drivers/input/misc/xiaomi_keyboard/
obj-$(CONFIG_TOUCHSCREEN_NT36532_HOSTDL_SPI) += drivers/input/touchscreen/nt36532/
obj-$(CONFIG_TOUCHSCREEN_GOODIX_GTX8) += drivers/input/touchscreen/goodix_driver_gt9886/
obj-$(CONFIG_TOUCHSCREEN_ST_FTS_V521) += drivers/input/touchscreen/fts_521/
obj-$(CONFIG_TOUCHSCREEN_ST_FTS_V521_SPI) += drivers/input/touchscreen/fts_spi/
obj-$(CONFIG_TOUCHSCREEN_FOCALTECH) += drivers/input/touchscreen/focaltech_spi/
obj-$(CONFIG_TOUCHSCREEN_FTS) += drivers/input/touchscreen/focaltech_touch/
obj-$(CONFIG_TOUCHSCREEN_FOCALTECH_3658U) += drivers/input/touchscreen/focaltech_3658u/
obj-$(CONFIG_TOUCHSCREEN_HIMAX_COMMON) += drivers/input/touchscreen/hxchipset/
# Fingerprint (input/ Makefile order of the drops; only one goodix variant
# per board - they share the "goodix,fingerprint" compatible).
obj-$(CONFIG_FINGERPRINT_FPC_FOD) += drivers/input/fingerprint/fpc_fod/
obj-$(CONFIG_FINGERPRINT_GOODIX_FOD) += drivers/input/fingerprint/goodix_fod/
obj-$(CONFIG_FINGERPRINT_GOODIX_FOD_LMI) += drivers/input/fingerprint/goodix_fod_lmi/
obj-$(CONFIG_FINGERPRINT_GOODIX_TA) += drivers/input/fingerprint/goodix/
obj-$(CONFIG_FINGERPRINT_GOODIX_FOD_THY) += drivers/input/fingerprint/goodix_fod_thy/
obj-$(CONFIG_FINGERPRINT_GOODIX_FOD_PSY) += drivers/input/fingerprint/goodix_fod_psy/
obj-y += drivers/leds/
obj-y += drivers/video/backlight/
