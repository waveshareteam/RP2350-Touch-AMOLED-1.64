# Arduino AMOLED and touch

[English](README.md) | [简体中文](README_ZH.md)

## Function

Draws graphics, displays QMI8658 readings and marks CST820B touch positions on the onboard AMOLED.

## Hardware requirements

RP2350-Touch-AMOLED-1.64 and a data-capable USB-C cable.

## How to run

Install [Arduino-Pico](https://arduino-pico.readthedocs.io/en/stable/install.html), open `RP2350-Touch-AMOLED-1.64.ino`, and select **Raspberry Pi Pico 2** with the board's USB port. Upload the sketch.

## Expected result

The display shows graphics and then live accelerometer and gyroscope readings. Tap to enter the touch test, which draws red marks where you touch.

## Troubleshooting

If uploading fails, check the board selection and port. For the first upload, hold BOOT while reconnecting the board and select the UF2 device.
