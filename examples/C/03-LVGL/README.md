# LVGL touch interface

[English](README.md) | [简体中文](README_ZH.md)

## Function

Runs an LVGL interface on the onboard AMOLED with CST820B touch input and a brightness control.

## Hardware requirements

RP2350-Touch-AMOLED-1.64 and a data-capable USB-C cable.

## How to run

To run the demo directly, copy the supplied [`03-LVGL.uf2`](../../../firmware/C/03-LVGL.uf2) to the `RP2350` drive in BOOT mode.
To build from source, set `PICO_SDK_PATH` and configure this directory for `pico2` with Pico SDK 2.2.0 or later and the Arm toolchain, then flash the generated `RP2350-Touch-AMOLED-1.64.uf2`.

## Expected result

Swipe through the LVGL screens to view sensor readings and reach the brightness control.

## Troubleshooting

If the display stays blank after flashing, check that you selected the LVGL UF2 and that the board exited BOOT mode.
