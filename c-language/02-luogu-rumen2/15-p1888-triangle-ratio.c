// 【入门2】第 15 题 —— P1888 三角函数
// 时间限制 1000 ms

// 题目描述
// 输入一组勾股数 a,b,c(a≠ b≠ c)，用分数格式输出其较小锐角的正弦值（要求约分）。

// 输入格式
// 一行，包含三个正整数，即勾股数 a,b,c（无大小顺序）。

// 输出格式
// 一行，包含一个分数，即较小锐角的正弦值。

// 提示
// 对于 100% 的数据，a,b,c 为正整数且 in [1,10^9]。

// 输入样例
// 3 5 4

// 输出样例
// 3/5

#include <stdio.h>

int gcd(int a, int c)
{
    int t = 0;

    while (c != 0)
    {
        t = a % c;
        a = c;
        c = t;
    }

    return a;
}

int main(void)
{
    int a = 0, b = 0, c = 0;
    int num = 0;
    int g = 0;
    double angle_least = 0;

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

    g = gcd(a, c);
    a /= g;
    c /= g;

    printf("%d/%d\n", a, c);

    return 0;
}
