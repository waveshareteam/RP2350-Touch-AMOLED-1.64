# Firmware

[English](README.md) | [简体中文](README_ZH.md)

These UF2 files target the RP2350-Touch-AMOLED-1.64.

| File | Purpose |
| --- | --- |
| [`C/01-LCD.uf2`](C/01-LCD.uf2) | AMOLED display, QMI8658 and CST820B touch test |
| [`C/02-FatFS.uf2`](C/02-FatFS.uf2) | microSD FatFs command-line demo |
| [`C/03-LVGL.uf2`](C/03-LVGL.uf2) | LVGL interface with CST820B touch |
| [`MicroPython/WAVESHARE_RP2350_TOUCH_AMOLED_1_64.uf2`](MicroPython/WAVESHARE_RP2350_TOUCH_AMOLED_1_64.uf2) | MicroPython runtime for this board |

Hold BOOT while connecting or resetting the board, then copy the selected UF2 to the `RP2350` drive.
