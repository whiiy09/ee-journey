// 【入门3】第 1 题 —— P5718 【深基4.例2】找最小值
// 时间限制 1000 ms

// 题目描述
// 给出 n 和 n 个整数 a_i，求这 n 个整数中最小值是什么。

// 输入格式
// 第一行输入一个正整数 n，表示数字个数。
//
// 第二行输入 n 个非负整数，表示 a_1,a_2 … a_n，以空格隔开。

// 输出格式
// 输出一个非负整数，表示这 n 个非负整数中的最小值。

// 提示
// 数据保证，n≤100 且 0≤ a_i ≤ 1000。

// 输入样例
// 5
// 5 7 4 2 6

// 输出样例
// 2

#include <stdio.h>

int main(void)
{
    int n = 0;
    int least_num = 0;

    scanf("%d", &n);

    int a_[n];//变长数组，不初始化

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a_[i]);
    }

    least_num = a_[0];

    for (int i = 0; i < n; i++)
    {
        if (least_num > a_[i])
        {
            least_num = a_[i];
        }
    }

    printf("%d", least_num);

    return 0;
}
