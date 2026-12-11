# AMOLED and touch

[English](README.md) | [简体中文](README_ZH.md)

## Function

Draws graphics on the CO5300 AMOLED, displays QMI8658 readings and reads the CST820B touch controller.

## Hardware requirements

RP2350-Touch-AMOLED-1.64 and a data-capable USB-C cable.

## How to run

To run the demo directly, copy the supplied [`01-LCD.uf2`](../../../firmware/C/01-LCD.uf2) to the `RP2350` drive in BOOT mode.
To build from source, set `PICO_SDK_PATH` and configure this directory for `pico2` with Pico SDK 2.2.0 or later, CMake 3.27 or later and the Arm toolchain, then flash the generated `main.uf2`.

## Expected result

The display shows graphics and then live accelerometer and gyroscope readings. Tap to enter the touch test, which draws red dots where you touch.

## Troubleshooting

If the project fails to configure, check `PICO_SDK_PATH`, the Arm toolchain and the `pico2` selection.
