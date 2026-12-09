# GPIO 输入输出

STM32F103C8T6，HAL 库。

## 练习列表

| 目录 | 内容 | 关键函数 |
|---|---|---|
| `blink/` | 两个 LED 交替闪烁（PC13 与 PA9） | `HAL_GPIO_WritePin`、`HAL_Delay` |
| `f103-blink/` | 单个 LED 翻转（PC13） | `HAL_GPIO_TogglePin` |
| `button/` | 按键控制 LED 亮灭 | `HAL_GPIO_ReadPin` |

## 学到的要点

**输出电平控制**

```c
HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_RESET);  // 输出低电平
HAL_GPIO_WritePin(GPIOC, GPIO_PIN_13, GPIO_PIN_SET);    // 输出高电平
```

`GPIO_PIN_RESET` 是低电平、`GPIO_PIN_SET` 是高电平。板载 LED 通常是低电平点亮（LED 阳极接 3V3，阴极接引脚），所以 `RESET` 反而是亮。

`HAL_GPIO_TogglePin` 直接翻转当前状态，写闪烁逻辑比手动「置位-延时-复位」更简洁。

**输入读取**

```c
if (HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_9) == GPIO_PIN_SET)
```

读取引脚电平，返回 `GPIO_PIN_SET` 或 `GPIO_PIN_RESET`。

**CubeMX 配置要点**

- 输出引脚选 `GPIO_Output`
- 输入引脚选 `GPIO_Input`，按键一般配 `Pull-up` 或 `Pull-down` 上/下拉，避免引脚悬空时电平不确定

## 如何复现

1. 用 CubeMX 打开目录下的 `.ioc` 文件
2. CubeMX 会提示重新生成代码（HAL 驱动库不在仓库里），点击生成
3. 用 Keil 打开 `MDK-ARM/` 下的 `.uvprojx`，编译下载

仓库只提交源码和工程配置，不含 HAL 驱动库（`Drivers/`）。驱动库由 CubeMX 根据 `.ioc` 重新生成。
