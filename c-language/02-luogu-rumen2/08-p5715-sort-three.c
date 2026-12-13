// 【入门2】第 8 题 —— P5715 【深基3.例8】三位数排序
// 时间限制 1000 ms

// 题目描述
// 给出三个整数 a,b,c(0≤ a,b,c ≤ 100)，要求把这三位整数从小到大排序。

// 输入格式
// 输入三个整数 a,b,c，以空格隔开。

// 输出格式
// 输出一行，三个整数，表示从小到大排序后的结果。

// 输入样例 1
// 1 14 5

// 输出样例 1
// 1 5 14

// 输入样例 2
// 2 2 2

// 输出样例 2
// 2 2 2

#include <stdio.h>

int main(void)
{
    int a = 0, b = 0, c = 0;
    int num = 0;

    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        num = a;
        a = b;
        b = num;
    }
    if (a > c)
    {
        num = a;
        a = c;
        c = num;
    }
    if (b > c)
    {
        num = c;
        c = b;
        b = num;
    }

    printf("%d %d %d", a, b, c);

    return 0;
}
