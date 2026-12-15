<div align="center">
  <h1>RP2350-Touch-AMOLED-1.64</h1>
  <p><strong>RP2350A 1.64 英寸 280 × 456 QSPI AMOLED 触摸开发板</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://dd.waveshare.net/shop/RP2350-Touch-AMOLED-1.64-M.htm">🛒 产品</a> ·
    <a href="firmware/README_ZH.md">📦 固件</a> ·
    <a href="examples/README_ZH.md#pico-sdk">🧩 Pico SDK</a> ·
    <a href="examples/README_ZH.md#arduino-pico">🔧 Arduino</a> ·
    <a href="examples/README_ZH.md#micropython">🐍 MicroPython</a> ·
    <a href="https://www.waveshare.net/wiki/RP2350-Touch-AMOLED-1.64">📖 文档</a>
  </p>
  <p><img src="docs/images/RP2350-Touch-AMOLED-1.64.jpg" alt="RP2350-Touch-AMOLED-1.64 开发板" width="500"></p>
</div>

---

## ✨ 概述

RP2350-Touch-AMOLED-1.64 集成 RP2350A、1.64 英寸 AMOLED 触摸屏、QMI8658 六轴 IMU 和 microSD 卡槽。本仓库提供 Pico SDK、Arduino-Pico 和 MicroPython 示例、UF2 固件及原理图。

| 功能 | 器件或接口 |
| --- | --- |
| MCU | RP2350A |
| 存储器 | 520 KB SRAM，16 MB 外置 Flash，无 PSRAM |
| 显示 | 1.64 英寸 280 × 456 AMOLED，CO5300（QSPI） |
| 触摸 | CST820B（I2C，7 位地址 `0x15`） |
| 传感器 | QMI8658 六轴 IMU |
| 存储 | microSD 卡槽 |

## 📦 快速开始

1. 按住 BOOT 键，同时连接 USB-C 或复位开发板。
2. 等待电脑识别出 `RP2350` 移动磁盘。
3. 从[固件列表](firmware/README_ZH.md)选择所需的 `.uf2` 文件，并复制到移动磁盘。
4. 复制完成后，开发板会自动重启。

使用 CST820B 触摸时，可烧录固件列表中的 LCD 或 LVGL UF2。运行 Arduino 示例时，请编译并上传草图。

## 🧪 示例

| 开发框架 | 示例 | 功能 |
| --- | --- | --- |
| Pico SDK | [C 示例](examples/README_ZH.md#pico-sdk) | AMOLED 绘图、CST820B 触摸、LVGL 和 microSD |
| Arduino-Pico | [Arduino 示例](examples/README_ZH.md#arduino-pico) | AMOLED 绘图、QMI8658 和 CST820B 触摸 |
| MicroPython | [MicroPython 示例](examples/README_ZH.md#micropython) | 挂载 microSD 卡 |

## 🛠️ 开发环境

C 示例使用 Pico SDK 2.2.0 或更高版本、Arm 工具链和 CMake 3.27 或更高版本，板型为 `pico2`。配置工程前，将环境变量 `PICO_SDK_PATH` 指向 SDK 目录。Arduino IDE 选择 Arduino-Pico 的 **Raspberry Pi Pico 2** 板型。MicroPython 示例使用随附 UF2 和 Thonny。

## 📚 资料

- [原理图（PDF）](hardware/schematic/RP2350-Touch-AMOLED-1.64.pdf)
- [产品页](https://dd.waveshare.net/shop/RP2350-Touch-AMOLED-1.64-M.htm)
- [Wiki](https://www.waveshare.net/wiki/RP2350-Touch-AMOLED-1.64)

## 🤝 支持

- [微雪技术支持](https://www.waveshare.net/wiki/RP2350-Touch-AMOLED-1.64#技术支持)

## 📄 许可证

本仓库采用 [Apache License 2.0](LICENSE)。带有独立许可声明的文件和随附组件适用各自的许可证。
