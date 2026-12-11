# Mount a microSD card

[English](README.md) | [简体中文](README_ZH.md)

## Function

Mounts the onboard SPI microSD card at `/sd` using GPIO 18 (SCK), 19 (MOSI), 20 (MISO) and 23 (CS).

## Hardware requirements

RP2350-Touch-AMOLED-1.64 and a data-capable USB-C cable. Insert a FAT-formatted microSD card.

## How to run

Flash the [board MicroPython UF2](../../../firmware/MicroPython/WAVESHARE_RP2350_TOUCH_AMOLED_1_64.uf2), select **MicroPython (Raspberry Pi Pico)** and the correct port in Thonny, then copy `boot.py` and `sdcard.py` to the board and restart it.

## Expected result

Run `import uos; print(uos.listdir('/sd'))` in the Thonny shell to list the card contents.

## Troubleshooting

If mounting fails, check the Thonny interpreter and port, the card seating and the FAT format.
