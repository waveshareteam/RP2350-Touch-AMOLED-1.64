# FatFs microSD command line

[English](README.md) | [简体中文](README_ZH.md)

## Function

Provides an interactive FatFs shell for the onboard microSD slot.

## Hardware requirements

RP2350-Touch-AMOLED-1.64 and a data-capable USB-C cable. Insert a FAT-formatted microSD card.

## How to run

Copy the supplied [`02-FatFS.uf2`](../../../../firmware/C/02-FatFS.uf2) to the `RP2350` drive in BOOT mode. To build from source, set `PICO_SDK_PATH` and configure this directory for `pico2` with Pico SDK 2.2.0 or later and the Arm toolchain, then flash the generated `command_line.uf2`.

## Expected result

Open the board's USB serial terminal and enter `help` to list the commands. Run `mount 0:` followed by `ls 0:/` to mount the onboard microSD card and list its root directory.

## Troubleshooting

If mounting fails, check that the card is fully inserted and formatted with FAT. If the terminal is blank, check the USB serial port and reset the board.
