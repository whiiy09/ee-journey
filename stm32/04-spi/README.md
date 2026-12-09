# SPI 通信

STM32F103C8T6，HAL 库。

## 练习列表

| 目录 | 内容 |
|---|---|
| `spi-test/` | 操作 SPI Flash，实现 LED 状态掉电保存 |

## 学到的要点

这个练习的完整流程是：开机从 Flash 读出上次保存的 LED 状态 → 按键切换状态 → 把新状态写回 Flash → 断电重启后状态还在。

**软件控制片选（CS）**

SPI 的片选引脚用 GPIO 手动控制，不用硬件自动片选：

```c
HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);  // 拉低，开始通信
HAL_SPI_Transmit(&hspi1, cmd, len, HAL_MAX_DELAY);
HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);    // 拉高，结束通信
```

**读 Flash 的流程**

```c
static uint8_t LoadLEDState(void)
{
    uint8_t readDataCmd[] = {0x03, 0x00, 0x00, 0x00};  // 读命令 + 24位地址
    uint8_t ledState = 0xff;

    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, readDataCmd, 4, HAL_MAX_DELAY);  // 先发命令和地址
    HAL_SPI_Receive(&hspi1, &ledState, 1, HAL_MAX_DELAY);    // 再收数据
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);

    return ledState;
}
```

`0x03` 是读数据命令，后面 3 个字节是要读的地址（24 位地址空间，最大 16MB）。**命令和地址要先发出去，然后才能收数据**——这是 Flash 的协议规定。

**写 Flash 的流程（4 步，不能省）**

```c
static void SaveLEDState(uint8_t ledState)
{
    uint8_t writeEnableCmd[] = {0x06};      // 1. 写使能
    uint8_t sectorEraseCmd[] = {0x20, 0x00, 0x00, 0x00};  // 2. 扇区擦除
    uint8_t pageProgCmd[5];                 // 3. 页编程（写数据）

    // 1. 写使能
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, writeEnableCmd, 1, HAL_MAX_DELAY);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);

    // 2. 擦除扇区（Flash 只能从 1 写到 0，必须先擦成全 1）
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, sectorEraseCmd, 4, HAL_MAX_DELAY);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);
    HAL_Delay(500);                          // 等擦除完成

    // 3. 再次写使能（擦除操作会清除写使能状态）
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, writeEnableCmd, 1, HAL_MAX_DELAY);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);

    // 4. 页编程
    pageProgCmd[0] = 0x02;
    pageProgCmd[1] = 0x00;
    pageProgCmd[2] = 0x00;
    pageProgCmd[3] = 0x00;
    pageProgCmd[4] = ledState;
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_RESET);
    HAL_SPI_Transmit(&hspi1, pageProgCmd, 5, HAL_MAX_DELAY);
    HAL_GPIO_WritePin(GPIOA, GPIO_PIN_4, GPIO_PIN_SET);
    HAL_Delay(10);
}
```

**为什么必须先擦除**：Flash 的物理特性是「只能把 1 改成 0，不能把 0 改成 1」。擦除操作把整扇区恢复成全 1，之后才能写入任意数据。这是初学者最容易踩的坑——不擦除直接写，数据会变成原来值和，新值的按位与结果。

**按键边沿检测**

```c
uint8_t pre = 1, cur = 1;
while (1)
{
    pre = cur;
    cur = (HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_0) == GPIO_PIN_SET) ? 1 : 0;

    if (pre != cur)   // 状态发生变化的那一刻
    {
        // 处理按键事件
    }
}
```

不直接判断「按键是否按下」，而是判断「按键状态是否发生了变化」。因为按下一次会经过「松开→按下」和「按下→松开」两次变化，只有第一次是真正要响应的。这叫边沿检测。

## 如何复现

1. CubeMX 打开 `.ioc` 重新生成代码
2. Keil 打开 `MDK-ARM/` 下的 `.uvprojx` 编译下载
3. SPI1 引脚：SCK 接 PA5、MISO 接 PA6、MOSI 接 PA7、CS 接 PA4

仓库只提交源码和工程配置，不含 HAL 驱动库。
