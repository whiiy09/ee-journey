# ee-journey

电子信息工程专业学习记录。C 语言、STM32 与综合项目的代码、笔记和踩坑记录。

> 这个仓库是我的学习档案，也是简历上的作品入口。板块按目录划分，每个板块有自己的 README 说明。

## 目录结构

| 板块 | 内容 | 说明 |
|---|---|---|
| [c-language/](./c-language/) | C 语言练习与笔记 | 按知识点编号，每题一个文件夹 |
| [stm32/](./stm32/) | STM32 外设实验 | 按外设编号，Keil 工程 |
| [projects/](./projects/) | 综合项目 | C 语言与 STM32 交叉产出的完整作品 |
| [notes/](./notes/) | 学习笔记 | Markdown，记录理解与踩坑 |

## 板块命名规则

为了在 GitHub 网页上按名称排序时保持正确顺序，目录名统一用「两位序号 + 连字符 + 英文小写主题」：

```
c-language/
├── 01-basics/
├── 02-pointers/
└── 03-struct/
```

序号补零（`01` 而不是 `1`）是必要的，否则 `10` 会排在 `2` 前面。

## 提交规范

提交信息格式：`类型: 做了什么`（类型小写，描述用英文或中文均可）

| 类型 | 用途 | 例子 |
|---|---|---|
| `feat` | 新增功能或新练习 | `feat: add stm32 gpio led blink` |
| `fix` | 修复错误 | `fix: correct timer prescaler calc` |
| `docs` | 只改文档 | `docs: update stm32 readme` |
| `refactor` | 重构，行为不变 | `refactor: split uart driver` |
| `chore` | 杂项，配置类 | `chore: update gitignore` |

一次提交只做一件事。做完一个小功能就提交，不要攒一大堆。

## 分支策略

目前只用一个 `main` 分支，直接提交即可。

等做综合项目、想尝试新功能又怕弄坏主分支时，再开特性分支：

```
feat/项目名-功能        例如 feat/smart-car-pid
```

在分支上验证没问题后合并回 `main`，然后删掉分支。

## 开发环境

- 编译器：Keil MDK 5 / arm-none-eabi-gcc
- 芯片：STM32F1 / F4 系列
- 版本控制：Git 2.55

## 许可

MIT
