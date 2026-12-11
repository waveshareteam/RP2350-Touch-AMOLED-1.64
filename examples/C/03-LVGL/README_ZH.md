# LVGL 触摸界面

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在板载 AMOLED 上运行 LVGL 界面，使用 CST820B 触摸输入并支持调整屏幕亮度。

## 硬件需求

RP2350-Touch-AMOLED-1.64 开发板和支持数据传输的 USB-C 线。

## 怎么运行

直接体验时，将仓库提供的 [`03-LVGL.uf2`](../../../firmware/C/03-LVGL.uf2) 复制到 BOOT 模式下的 `RP2350` 磁盘。
从源码构建时，设置 `PICO_SDK_PATH`，使用 Pico SDK 2.2.0 或更高版本和 Arm 工具链配置本目录，选择 `pico2`，再烧录构建生成的 `RP2350-Touch-AMOLED-1.64.uf2`。

## 预期现象

在 LVGL 界面上下滑动，可查看传感器数据并切换到亮度调节页。

## 常见问题

烧录后黑屏时，先确认所用 UF2 对应本示例，并检查烧录完成后开发板是否已退出 BOOT 模式。
