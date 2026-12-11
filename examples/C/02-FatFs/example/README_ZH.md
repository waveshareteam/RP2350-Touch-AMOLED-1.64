# FatFs microSD 命令行

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过交互式 FatFs 命令行访问板载 microSD 卡。

## 硬件需求

RP2350-Touch-AMOLED-1.64 开发板和支持数据传输的 USB-C 线。插入 FAT 格式的 microSD 卡。

## 怎么运行

将仓库提供的 [`02-FatFS.uf2`](../../../../firmware/C/02-FatFS.uf2) 复制到 BOOT 模式下的 `RP2350` 磁盘。也可设置 `PICO_SDK_PATH`，使用 Pico SDK 2.2.0 或更高版本和 Arm 工具链从本目录配置 `pico2`，烧录构建生成的 `command_line.uf2`。

## 预期现象

打开开发板的 USB 串口，输入 `help` 查看命令。依次运行 `mount 0:` 和 `ls 0:/`，挂载板载 microSD 卡并列出根目录内容。

## 常见问题

挂载失败时检查卡是否插到位及文件系统是否为 FAT。串口无输出时，先确认 USB 串口并复位开发板。
