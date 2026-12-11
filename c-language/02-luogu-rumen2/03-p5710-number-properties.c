// 【入门2】第 3 题 —— P5710 【深基3.例2】数的性质
// 时间限制 1000 ms

// 题目描述
// 一些整数可能拥有以下的性质：
//
// - 性质 1：是偶数；
// - 性质 2：大于 4 且不大于 12。
//
// 小 A 喜欢这两个性质同时成立的整数；Uim 喜欢这至少符合其中一种性质的整数；小 B 喜欢刚好有
// 符合其中一个性质的整数；正妹喜欢不符合这两个性质的整数。现在给出一个整数 x，请问他们是否
// 喜欢这个整数？

// 输入格式
// 输入一个整数 x(0≤ x ≤ 1000)

// 输出格式
// 输出这 4 个人是否喜欢这个数字，如果喜欢则输出 1，否则输出 0，用空格分隔。输出顺序为：小
// A、Uim、小 B、正妹。

// 输入样例
// 12

// 输出样例
// 1 1 0 0

#include <stdio.h>

int main(void)
{
    int x = 0;
    int person_A = 0, person_U = 0, person_B = 0, person_Z = 0;
    int condition1 = 0, condition2 = 0;

    scanf("%d", &x);

    if (x % 2 == 0)
    {
        condition1 = 1;
        person_U = 1;
    }
    if ((x > 4) && (x <= 12))
    {
        condition2 = 1;
        person_U = 1;
    }

    if (condition1 == 1)
    {
        if (condition2 == 1)
        {
            person_A = 1;
        }
        else
        {
            person_B = 1;
        }
    }
    else
    {
        if (condition2 == 1)
        {
            person_B = 1;
        }
        else
        {
            person_Z = 1;
        }
    }

    printf("%d %d %d %d", person_A, person_U, person_B, person_Z);

    return 0;
}
