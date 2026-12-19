// 【入门3】第 2 题 —— P5719 【深基4.例3】分类平均
// 时间限制 1000 ms

// 题目描述
// 给定 n 和 k，将从 1 到 n 之间的所有正整数可以分为两类：A 类数可以被 k 整除（也就是说是 k
//  的倍数），而 B 类数不能。请输出这两类数的平均数，精确到小数点后 1 位，用空格隔开。
//
// 数据保证两类数的个数都不会是 0。

// 输入格式
// 输入两个正整数 n 与 k。

// 输出格式
// 输出一行，两个实数，分别表示 A 类数与 B 类数的平均数。精确到小数点后一位。

// 提示
// 数据保证，1 ≤ n≤ 10000，1 ≤ k ≤ 100。

// 输入样例
// 100 16

// 输出样例
// 56.0 50.1

#include <stdio.h>

int main(void)
{
    int n = 0, k = 0;
    double sum_yes = 0, sum_no = 0;
    double yes_sum = 0, no_sum = 0;

    scanf("%d %d", &n, &k);

    for (int i = 1; i <= n; i++)
    {
        if ((i % k) == 0)
        {
            sum_yes += i;
            yes_sum ++;
        }
        else
        {
            sum_no += i;
            no_sum ++;
        }
    }

    printf("%.1f ", sum_yes / yes_sum);
    printf("%.1f", sum_no / no_sum);

    return 0;
}
