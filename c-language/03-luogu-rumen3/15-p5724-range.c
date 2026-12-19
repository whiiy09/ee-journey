// 【入门3】第 15 题 —— P5724 【深基4.习5】求极差 / 最大跨度值 / 最大值和最小值的差
// 时间限制 1000 ms

// 题目描述
// 给出 n 和 n 个整数 a_i，求这 n 个整数中的极差是什么。极差的意思是一组数中的最大值减去最
// 小值的差。

// 输入格式
// 第一行输入一个正整数 n，表示整数个数。
//
// 第二行输入 n 个整数 a_1,a_2 … a_n，以空格隔开。

// 输出格式
// 输出一个整数，表示这 n 个整数的极差。

// 提示
// 数据保证，1 ≤ n≤ 100，0≤ a_i ≤ 1000。

// 输入样例
// 6
// 4 1 5 1 4 1

// 输出样例
// 4

#include <stdio.h>

int main(void)
{
    int n = 0;
    int max_min = 0;//极差

    scanf("%d", &n);

    int num[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    int min_num = num[0];
    int max_num = num[0];

    for (int i = 0; i < n; i++)
    {
        if (num[i] < min_num)
        {
            min_num = num[i];
        }
        if (num[i] > max_num)
        {
            max_num = num[i];
        }
    }

    max_min = max_num - min_num;

    printf("%d", max_min);

    return 0;
}
