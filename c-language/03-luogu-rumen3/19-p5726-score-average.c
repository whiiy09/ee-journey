// 【入门3】第 19 题 —— P5726 【深基4.习9】打分
// 时间限制 1000 ms

// 题目描述
// 现在有 n(n ≤ 1000) 位评委给选手打分，分值从 0 到 10。需要去掉一个最高分，去掉一个最低分
// （如果有多个最高或者最低分，也只需要去掉一个），剩下的评分的平均数就是这位选手的得分。现
// 在输入评委人数和他们的打分，请输出选手的最后得分，精确到 2 位小数。

// 输入格式
// 第一行输入一个正整数 n，表示有 n 个评委。
//
// 第二行输入 n 个整数，第 i 个整数表示第 i 个评委打出的分值。

// 输出格式
// 输出一行一个两位小数，表示选手的最后得分。

// 提示
// 数据保证，3 ≤ n ≤ 1000，每个评委打出的分值为 0 到 10（含 0 与 10）之间的整数。

// 输入样例
// 5
// 9 5 6 8 9

// 输出样例
// 7.67

#include <stdio.h>

int main(void)
{
    int n = 0;
    double end_score = 0;
    int max_score = 0, min_score = 0;

    scanf("%d", &n);

    int score[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &score[i]);
    }

    max_score = score[0];
    min_score = score[0];

    for (int i = 0; i < n; i++)
    {
        if (score[i] > max_score)
        {
            max_score = score[i];
        }

        if (score[i] < min_score)
        {
            min_score = score[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        end_score += score[i];
    }

    end_score -= ( max_score + min_score );
    end_score /= ( n - 2 );

    printf("%.2lf", end_score);

    return 0;
}
