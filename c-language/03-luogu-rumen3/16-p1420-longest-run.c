// 【入门3】第 16 题 —— P1420 最长连号
// 时间限制 1000 ms

// 题目描述
// 输入长度为 n 的一个正整数序列，要求输出序列中最长连号的长度。
//
// 连号指在序列中，由从小到大的连续自然数组成的连续子串。

// 输入格式
// 第一行，一个整数 n。
//
// 第二行，n 个整数 a_i，之间用空格隔开。

// 输出格式
// 一个数，最长连号的长度。

// 提示
// 数据规模与约定
//
// 对于 100% 的数据，保证 1 ≤ n ≤ 10^4，1 ≤ a_i ≤ 10^9。

// 输入样例
// 10
// 1 5 6 2 3 4 5 6 8 9

// 输出样例
// 5

#include <stdio.h>

void math(int *length_num, int *num, int n, int i)
{
    int function_length = 1;

    for (int j = 0; j < n - i - 1; j++)
    {
        if (num[j] == num[j + 1] - 1)
        {
            function_length++;
        }
        else
        {
            break;
        }
    }

    if (function_length >= *length_num)
    {
        *length_num = function_length;
    }

}

int main(void)
{
    int n = 0;
    int length_num = 0;
    int contest_num = 1;

    scanf("%d", &n);

    int num[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    for (int i = 0; i < n; i++)
    {
        math(&length_num, &num[i], n, i);
    }

    printf("%d", length_num);

    return 0;
}
