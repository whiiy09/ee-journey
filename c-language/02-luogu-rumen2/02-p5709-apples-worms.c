// 【入门2】第 2 题 —— P5709 【深基2.习6】Apples Prologue / 苹果和虫子
// 时间限制 1000 ms

// 题目描述
// 小 B 喜欢吃苹果。她现在有 m（1 ≤ m ≤ 100）个苹果，吃完一个苹果需要花费 t（0 ≤ t ≤ 10
// 0）分钟，吃完一个后立刻开始吃下一个。现在时间过去了 s（1 ≤ s ≤ 10000）分钟，请问她还有
// 几个完整的苹果？

// 输入格式
// 输入三个非负整数表示 m, t, s。

// 输出格式
// 输出一个整数表示答案。

// 提示
// 如果你出现了 RE，不如检查一下被零除？

// 输入样例
// 50 10 200

// 输出样例
// 30

#include <stdio.h>

int main(void)
{
    int m = 0, t = 0, s = 0;
    int apple = 0;

    scanf("%d %d %d", &m, &t, &s);

    if (t == 0)
    {
        apple = 0;

        printf("%d\n", apple);
    }
    else
    {
        apple = m - ((s + t - 1) / t);

        if (apple >= 0)
        {
            printf("%d\n", apple);
        }
        else
        {
            apple = 0;
            printf("%d\n", apple);
        }
    }

    return 0;
}
