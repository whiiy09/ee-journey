// 【入门2】第 9 题 —— P5716 【深基3.例9】月份天数
// 时间限制 1000 ms

// 题目描述
// 输入年份和月份，输出这一年的这一月有多少天。需要考虑闰年。

// 输入格式
// 输入两个正整数，分别表示年份 y 和月数 m，以空格隔开。

// 输出格式
// 输出一行一个正整数，表示这个月有多少天。

// 提示
// 数据保证 1583 ≤ y ≤ 2020，1 ≤ m ≤ 12。

// 输入样例 1
// 1926 8

// 输出样例 1
// 31

// 输入样例 2
// 2000 2

// 输出样例 2
// 29

#include <stdio.h>

int main(void)
{
    int y = 0, m = 0;
    int month_2 = 28;

    scanf("%d %d", &y, &m);

    if (((y % 4 == 0) && (y % 100 != 0)) || ( y % 400 == 0))
    {
        month_2++;
    }

    switch (m)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("31");
            break;

        case 2:
            printf("%d", month_2);
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            printf("30");
            break;

        default:
            printf("invalid m");
    }

    return 0;
}
