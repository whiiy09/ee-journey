// 【入门3】第 18 题 —— P5725 【深基4.习8】求三角形
// 时间限制 1000 ms

// 题目描述
// 模仿例题，打印出不同方向的正方形，然后打印三角形矩阵。中间有个空行。

// 输入格式
// 输入矩阵的规模，不超过 9。

// 输出格式
// 输出矩形和三角形。

// 输入样例
// 4

// 输出样例
// 01020304
// 05060708
// 09101112
// 13141516
//
//       01
//     0203
//   040506
// 07080910

#include <stdio.h>

int main(void)
{
    int num = 0;
    int printf_square = 1;
    int printf_triangle = 1;

    int tringle = 0;

    scanf("%d", &num);

    tringle = num;

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num; j++)
        {
            printf("%0.2d", printf_square);

            printf_square++;

        }

        printf("\n");

    }

    printf("\n");

    for (int i = 0; i < num; i++)
    {
        for (int j = 1; j < tringle; j++)
        {
            printf("  ");

        }

        for (int j = 0; j <= num - tringle; j++)
        {
            printf("%0.2d", printf_triangle);

            printf_triangle++;
        }

        tringle--;

        printf("\n");

    }

    return 0;
}
