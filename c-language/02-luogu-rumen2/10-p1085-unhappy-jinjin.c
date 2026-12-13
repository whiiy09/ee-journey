// 【入门2】第 10 题 —— P1085 [NOIP 2004 普及组] 不高兴的津津
// 时间限制 1000 ms

// 题目描述
// 津津上初中了。妈妈认为津津应该更加用功学习，所以津津除了上学之外，还要参加妈妈为她报名的
// 各科复习班。另外每周妈妈还会送她去学习朗诵、舞蹈和钢琴。但是津津如果一天上课超过八个小时
// 就会不高兴，而且上得越久就会越不高兴。假设津津不会因为其它事不高兴，并且她的不高兴不会持
// 续到第二天。请你帮忙检查一下津津下周的日程安排，看看下周她会不会不高兴；如果会的话，哪天
// 最不高兴。

// 输入格式
// 输入包括 7 行数据，分别表示周一到周日的日程安排。每行包括两个小于 10 的非负整数，用空格
// 隔开，分别表示津津在学校上课的时间和妈妈安排她上课的时间。

// 输出格式
// 一个数字。如果不会不高兴则输出 0，如果会则输出最不高兴的是周几（用 1, 2, 3, 4, 5, 6, 7
// 分别表示周一，周二，周三，周四，周五，周六，周日）。如果有两天或两天以上不高兴的程度相当，
// 则输出时间最靠前的一天。

// 提示
// NOIP2004 普及组第 1 题
//
// - 2021-10-27：增加一组 hack 数据
// - 2022-06-05：又增加一组 hack 数据
//
// 两组数据不计分，测试点分值为 0。

// 输入样例
// 5 3
// 6 2
// 7 2
// 5 3
// 5 4
// 0 4
// 0 6

// 输出样例
// 3

#include <stdio.h>

int main(void)
{
    int school[7] = { 0 };
    int ex_class[7] = { 0 };
    int time_sum[7] = { 0 };
    int mood_sum[7] = { 0 };
    int most_unhappy = 0;

    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &school[i]);
        scanf("%d", &ex_class[i]);

        time_sum[i] = school[i] + ex_class[i];

        if (time_sum[i] > 8)
        {
            mood_sum[i] = time_sum[i] - 8;

            most_unhappy++;
        }
    }

    if (most_unhappy == 0)
    {
        printf("0");
    }
    else
    {
        most_unhappy = time_sum[0];

        for (int i = 0; i < 7; i++)
        {
            most_unhappy = most_unhappy > time_sum[i] ? most_unhappy : time_sum[i];
        }

        for (int i = 0; i < 7; i++)
        {
            if (most_unhappy == time_sum[i])
            {
                printf("%d", i + 1);
                break;
            }
        }
    }

    return 0;
}
