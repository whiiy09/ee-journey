# I2C 通信

STM32F103C8T6，HAL 库。

## 练习列表

| 目录 | 内容 |
|---|---|
| `i2c-test/` | 初始化 OLED 屏并读取传感器状态位 |

## 学到的要点

**主设备发送**

```c
uint8_t commands[] = {0x00, 0x8d, 0x14, 0xaf, 0xa5};
HAL_I2C_Master_Transmit(&hi2c1, 0x78, commands, 5, HAL_MAX_DELAY);
```

一次性把 5 个命令字节发给地址 `0x78` 的从设备。OLED 屏的初始化流程就是「按顺序发一串命令字节」。

**主设备接收**

```c
uint8_t datarecd;
HAL_I2C_Master_Receive(&hi2c1, 0x78, &datarecd, 1, HAL_MAX_DELAY);

if ((datarecd & (1 << 6)) == 0)
{
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
}
else
{
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);
}
```

**位运算判断状态位**

`(1 << 6)` 把 1 左移 6 位，得到的二进制是 `01000000`（十进制 64，十六进制 0x40）。这个数只有第 6 位是 1，其余都是 0，所以它就是一个「第 6 位的掩码」。

`datarecd & 0x40` 的作用是：**只保留第 6 位，其余位全部清零**。结果只有两种可能：

- 第 6 位是 0 → 结果是 0
- 第 6 位是 1 → 结果是 0x40（64）

所以 `(datarecd & (1 << 6)) == 0` 就是「判断第 6 位是否为 0」。这种写法比 `datarecd == 0x40` 好，因为只关心那一位，其他位是什么都不影响判断。

## 注意事项

`0x78` 是 8 位格式的 I2C 地址。如果从设备手册给的 7 位地址是 `0x3C`，代码里要写 `0x3C << 1 = 0x78`。HAL 库要求传入 8 位格式（7 位地址左移一位，最低位留给读写方向位）。

## 如何复现

1. CubeMX 打开 `.ioc` 重新生成代码
2. Keil 打开 `MDK-ARM/` 下的 `.uvprojx` 编译下载
3. SCL 接 PB6、SDA 接 PB7（CubeMX 默认引脚）

仓库只提交源码和工程配置，不含 HAL 驱动库。
