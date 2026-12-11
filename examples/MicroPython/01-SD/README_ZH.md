# 挂载 microSD 卡

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 GPIO 18（SCK）、19（MOSI）、20（MISO）和 23（CS）访问板载 SPI microSD 卡，并挂载到 `/sd`。

## 硬件需求

RP2350-Touch-AMOLED-1.64 开发板和支持数据传输的 USB-C 线。插入 FAT 格式的 microSD 卡。

## 怎么运行

烧录[本板 MicroPython 固件](../../../firmware/MicroPython/WAVESHARE_RP2350_TOUCH_AMOLED_1_64.uf2)，在 Thonny 中选择 **MicroPython (Raspberry Pi Pico)** 和正确端口，将 `boot.py` 和 `sdcard.py` 保存到板上后重启。

## 预期现象

在 Thonny Shell 执行 `import uos; print(uos.listdir('/sd'))` 可查看卡内文件。

## 常见问题

挂载失败时，先检查 Thonny 解释器和端口、卡是否插到位及文件系统是否为 FAT。
