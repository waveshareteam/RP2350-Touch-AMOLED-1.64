# Arduino AMOLED 显示与触摸

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在板载 AMOLED 上绘图、显示 QMI8658 数据并标出 CST820B 触摸位置。

## 硬件需求

RP2350-Touch-AMOLED-1.64 开发板和支持数据传输的 USB-C 线。

## 怎么运行

安装 [Arduino-Pico](https://arduino-pico.readthedocs.io/en/stable/install.html)，打开 `RP2350-Touch-AMOLED-1.64.ino`，选择 **Raspberry Pi Pico 2** 和开发板的 USB 端口后上传。

## 预期现象

屏幕先显示绘图效果，然后实时显示加速度和角速度。单击屏幕进入触摸测试，点击屏幕会留下红色标记。

## 常见问题

上传失败时先确认板型和端口。首次上传可按住 BOOT 重新连接开发板并选择 UF2 设备。
