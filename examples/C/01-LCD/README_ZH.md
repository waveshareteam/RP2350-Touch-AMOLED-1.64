# AMOLED 显示与触摸

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 CO5300 AMOLED 屏上绘图，显示 QMI8658 数据并读取 CST820B 触摸坐标。

## 硬件需求

RP2350-Touch-AMOLED-1.64 开发板和支持数据传输的 USB-C 线。

## 怎么运行

直接体验时，将仓库提供的 [`01-LCD.uf2`](../../../firmware/C/01-LCD.uf2) 复制到 BOOT 模式下的 `RP2350` 磁盘。
从源码构建时，设置 `PICO_SDK_PATH`，使用 Pico SDK 2.2.0 或更高版本、CMake 3.27 或更高版本和 Arm 工具链配置本目录，选择 `pico2`，再烧录构建生成的 `main.uf2`。

## 预期现象

屏幕先显示绘图效果，然后实时显示加速度和角速度。单击屏幕进入触摸测试，触摸位置会出现红点。

## 常见问题

配置失败时，先检查 `PICO_SDK_PATH`、Arm 工具链和 `pico2` 板型。
