# UART 串口通信

STM32F103C8T6，HAL 库，波特率 115200。

## 练习列表

| 目录 | 内容 | 关键函数 |
|---|---|---|
| `simple-uart-tx/` | 发送 4 种类型的数据 | `HAL_UART_Transmit` |
| `simple-uart-rx/` | 接收字符控制 LED | `HAL_UART_Receive` |

## 学到的要点

**发送：参数是「数据指针 + 长度」，不是字符串**

```c
uint8_t num1 = 0x5a;
uint8_t arr[] = {1, 2, 3, 4, 5};
char ch = 'a';
char *str = "Hello word";

HAL_UART_Transmit(&huart1, &num1, 1, HAL_MAX_DELAY);                  // 单个字节
HAL_UART_Transmit(&huart1, arr, 5, HAL_MAX_DELAY);                    // 数组
HAL_UART_Transmit(&huart1, (uint8_t *)&ch, 1, HAL_MAX_DELAY);         // 字符
HAL_UART_Transmit(&huart1, (uint8_t *)str, strlen(str), HAL_MAX_DELAY); // 字符串
```

三个要点：

1. 第二个参数是**地址**，所以单个变量要加 `&`
2. 第三个参数是**字节数**，不是元素个数。`strlen(str)` 算出来的是字符数
3. HAL 库要求 `uint8_t*`，所以 `char*` 要强制转换

**接收：阻塞式读取**

```c
uint8_t dataRcvd;
HAL_UART_Receive(&huart1, &dataRcvd, 1, HAL_MAX_DELAY);

if (dataRcvd == '0')
{
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);
}
else
{
    HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);
}
```

`HAL_MAX_DELAY` 表示一直等到收满指定字节数才返回。这种阻塞式写法适合简单场景，但会卡住整个程序——收不到数据就什么都不做。后续要学中断接收（`HAL_UART_Receive_IT`）和 DMA 接收。

**串口助手配置**

- 波特率必须与 CubeMX 里设置的一致（这里是 115200）
- 数据位 8、停止位 1、无校验（8N1）
- 接收 `0x5a` 这类十六进制数据时，串口助手要勾选「HEX 显示」

## 如何复现

1. 用 CubeMX 打开 `.ioc` 重新生成代码（补回 HAL 驱动库）
2. Keil 打开 `MDK-ARM/` 下的 `.uvprojx` 编译下载
3. 接好 USB 转串口模块（TX 接 PA10、RX 接 PA9），打开串口助手查看

仓库只提交源码和工程配置，不含 HAL 驱动库。
