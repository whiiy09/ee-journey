# STM32

STM32 外设实验记录。每个外设一个文件夹，序号补零保证排序正确。

## 目录

| 目录 | 外设 | 状态 |
|---|---|---|
| 01-gpio | GPIO 输入输出 | 未开始 |
| 02-exti | 外部中断 | 未开始 |
| 03-timer | 定时器 | 未开始 |
| 04-pwm | PWM 输出 | 未开始 |
| 05-uart | 串口通信 | 未开始 |
| 06-adc | ADC 采样 | 未开始 |
| 07-spi | SPI 通信 | 未开始 |
| 08-iic | I2C 通信 | 未开始 |

## 每个实验文件夹里放什么

```
01-gpio/
├── README.md      实验目的、接线、现象、我的理解
├── USER/          Keil 工程源码（.c/.h）
└── images/        接线图、示波器截图等
```

Keil 编译产物（Objects、Listings 等）已被 .gitignore 排除，不上传。

## 命名约定

- 文件名全小写，下划线分隔：`led.c`、`key_scan.h`
- 函数名用 `模块_动作`：`led_init()`、`uart_send_byte()`
- 宏定义全大写：`LED_PIN`、`MAX_RETRY`
