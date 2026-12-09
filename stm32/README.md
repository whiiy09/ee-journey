# STM32

STM32 外设实验记录，跟随教程完成的练习。芯片为 STM32F103C8T6，使用 HAL 库和 Keil MDK 5。

## 目录

| 目录 | 外设 | 练习数 | 状态 |
|---|---|---|---|
| [01-gpio/](./01-gpio/) | GPIO 输入输出 | 3 | 已完成 |
| [02-uart/](./02-uart/) | 串口通信 | 2 | 已完成 |
| [03-i2c/](./03-i2c/) | I2C 通信 | 1 | 已完成 |
| [04-spi/](./04-spi/) | SPI 通信 | 1 | 已完成 |
| [05-clock/](./05-clock/) | 时钟配置 | 1 | 已完成 |

每个子目录的 README 记录了该外设的要点、关键代码和原理解释。

## 关于这些练习

这些是跟随视频教程完成的入门练习，用来熟悉 HAL 库的基本用法和各个外设的工作流程。代码逻辑简单，重点在于理解外设协议的通信时序。

练习的价值在于「理解了为什么这样写」，比如 SPI Flash 为什么必须先擦除再写、UART 发送为什么传的是地址加长度。这些原理解释都写在各目录的 README 里。

## 目录结构约定

```
01-gpio/
├── README.md        外设要点与原理解释
├── blink/           一个具体练习
│   ├── Core/        源码（Src/ 与 Inc/）
│   ├── MDK-ARM/     Keil 工程文件与启动文件
│   └── blink.ioc    CubeMX 工程配置
└── button/
```

## 仓库里没有什么

**不含 HAL 驱动库（`Drivers/` 目录）**。这部分约 40M/项目，是 ST 官方提供的库文件，不是我写的代码。

复现方法：用 CubeMX 打开 `.ioc` 文件，点击「Generate Code」，驱动库会自动补全。然后用 Keil 打开 `MDK-ARM/` 下的 `.uvprojx` 编译。

**不含编译产物**。`.gitignore` 已排除 `Objects/`、`Listings/`、`*.axf` 等。

## 命名约定

- 文件名全小写，下划线分隔：`led.c`、`key_scan.h`
- 函数名用 `模块_动作`：`led_init()`、`uart_send_byte()`
- 宏定义全大写：`LED_PIN`、`MAX_RETRY`

## 开发环境

- 编译环境：Keil MDK 5
- 配置工具：STM32CubeMX
- 芯片：STM32F103C8T6
