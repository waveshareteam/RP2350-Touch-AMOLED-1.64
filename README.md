<div align="center">
  <h1>RP2350-Touch-AMOLED-1.64</h1>
  <p><strong>RP2350A development board with a 1.64-inch 280 × 456 QSPI AMOLED touchscreen</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://www.waveshare.com/product/rp2350-touch-amoled-1.64-m.htm">🛒 Product</a> ·
    <a href="firmware/README.md">📦 Firmware</a> ·
    <a href="examples/README.md#pico-sdk">🧩 Pico SDK</a> ·
    <a href="examples/README.md#arduino-pico">🔧 Arduino</a> ·
    <a href="examples/README.md#micropython">🐍 MicroPython</a> ·
    <a href="https://www.waveshare.com/wiki/RP2350-Touch-AMOLED-1.64">📖 Documentation</a>
  </p>
  <p><img src="docs/images/RP2350-Touch-AMOLED-1.64.jpg" alt="RP2350-Touch-AMOLED-1.64 development board" width="500"></p>
</div>

---

## ✨ Overview

The RP2350-Touch-AMOLED-1.64 combines an RP2350A with a 1.64-inch AMOLED touchscreen, a QMI8658 six-axis IMU and a microSD card slot. This repository includes Pico SDK, Arduino-Pico and MicroPython examples, UF2 files and the schematic.

| Feature | Device or interface |
| --- | --- |
| MCU | RP2350A |
| Memory | 520 KB SRAM, 16 MB external Flash, no PSRAM |
| Display | 1.64-inch 280 × 456 AMOLED, CO5300 over QSPI |
| Touch | CST820B over I2C (7-bit address `0x15`) |
| Sensor | QMI8658 six-axis IMU |
| Storage | microSD card slot |

## 📦 Quick Start

1. Hold BOOT while connecting USB-C or resetting the board.
2. Wait for the `RP2350` mass-storage drive to appear.
3. Choose a `.uf2` file from the [firmware list](firmware/README.md) and copy it to the drive.
4. The board restarts automatically when copying completes.

For CST820B touch, use the LCD or LVGL UF2 listed in the firmware guide. To run the Arduino example, build and upload the sketch.

## 🧪 Examples

| Framework | Examples | Features |
| --- | --- | --- |
| Pico SDK | [C examples](examples/README.md#pico-sdk) | AMOLED graphics, CST820B touch, LVGL and microSD |
| Arduino-Pico | [Arduino example](examples/README.md#arduino-pico) | AMOLED graphics, QMI8658 and CST820B touch |
| MicroPython | [MicroPython example](examples/README.md#micropython) | Mount a microSD card |

## 🛠️ Development Environment

The C examples use Pico SDK 2.2.0 or later, the Arm toolchain and CMake 3.27 or later, with board type `pico2`. Set the `PICO_SDK_PATH` environment variable to the SDK directory before configuring the project. In Arduino IDE, select **Raspberry Pi Pico 2** from Arduino-Pico. The MicroPython example uses the supplied UF2 and Thonny.

## 📚 Resources

- [Schematic (PDF)](hardware/schematic/RP2350-Touch-AMOLED-1.64.pdf)
- [Product page](https://www.waveshare.com/product/rp2350-touch-amoled-1.64-m.htm)
- [Wiki](https://www.waveshare.com/wiki/RP2350-Touch-AMOLED-1.64)

## 🤝 Support

- [Waveshare support](https://service.waveshare.com/)

## 📄 License

The repository uses [Apache License 2.0](LICENSE). Files and bundled components with their own license notices are covered by those notices.
