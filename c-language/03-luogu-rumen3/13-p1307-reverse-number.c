// 【入门3】第 13 题 —— P1307 [NOIP 2011 普及组] 数字反转
// 时间限制 1000 ms

// 题目描述
// 给定一个整数 N，请将该数各个位上数字反转得到一个新数。新数也应满足整数的常见形式，即除非
// 给定的原数为零，否则反转后得到的新数的最高位数字不应为零（参见样例 2）。

// 输入格式
// 一个整数 N。

// 输出格式
// 一个整数，表示反转后的新数。

// 提示
// 【数据范围】
//
// -1,000,000,000≤ N≤ 1,000,000,000 。
//
// noip2011 普及组第一题

// 输入样例 1
// 123

// 输出样例 1
// 321

// 输入样例 2
// -380

// 输出样例 2
// -83

#include <stdio.h>

int main(void)
{
    long long N = 0;
    long long k = 0; //当N为负数时使用；
    long cut_zero = 1; //用于去除N末尾的0；

    scanf("%lld", &N);

    if (N == 0)
    {
        printf("%lld", N);

        return 0;
    }

    if (N > 0)
    {
        while (cut_zero)
        {
            if (N % 10 == 0)
            {
                N = N / 10;
            }
            else
            {
                cut_zero = 0;
            }
        }

        while (N != 0)
        {
            printf("%lld", N % 10);

            N = N / 10;
        }
    }
    else
    {
        N -= N * 2;

        while (cut_zero)
        {
            if (N % 10 == 0)
            {
                N = N / 10;
            }
            else
            {
                cut_zero = 0;
            }
        }

        while (N != 0)
        {
            k += N % 10;

            N = N / 10;

            if (N == 0)
            {
                printf("%lld", k - (2 * k));
                break;
            }

            k *= 10;
        }
    }

    return 0;
}
