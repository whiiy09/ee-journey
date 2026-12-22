// 【入门2】第 17 题 —— P4414 [COCI 2006/2007 #2] ABC
// 时间限制 1000 ms

// 题目描述
// 三个整数分别为 A,B,C。这三个数字不会按照这样的顺序给你，但它们始终满足条件：A < B < C。
// 为了看起来更加简洁明了，我们希望你可以按照给定的顺序重新排列它们。

// 输入格式
// 第一行包含三个正整数 A,B,C，不一定是按这个顺序。这三个数字都小于或等于 100。第二行包含三
// 个大写字母 A、B 和 C（它们之间没有空格）表示所需的顺序。

// 输出格式
// 在一行中输出 A，B 和 C，用一个 （空格）隔开。

// 输入样例 1
// 1 5 3
// ABC

// 输出样例 1
// 1 3 5

// 输入样例 2
// 6 4 2
// CAB

// 输出样例 2
// 6 2 4

#include <stdio.h>

int main(void)
{
    int a = 0, b = 0, c = 0;
    int num = 0;
    char out[4]  ={0};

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

    scanf("%s", out);

    for (int i = 0; i < 3; i++)
    {
        if (out[i] == 'A')
        {
            printf("%d ", a);
        }
        else if (out[i] == 'B')
        {
            printf("%d ", b);
        }
        else
        {
            printf("%d ", c);
        }
    }

    return 0;
}
