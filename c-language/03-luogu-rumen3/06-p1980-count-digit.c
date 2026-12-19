// 【入门3】第 6 题 —— P1980 [NOIP 2013 普及组] 计数问题
// 时间限制 1000 ms

// 题目描述
// 试计算在区间 1 到 n 的所有整数中，数字 x（0≤ x≤9）共出现了多少次？例如，在 1 到 11 中，
// 即在 1,2,3,4,5,6,7,8,9,10,11 中，数字 1 出现了 4 次。

// 输入格式
// 2 个整数 n,x，之间用一个空格隔开。

// 输出格式
// 1 个整数，表示 x 出现的次数。

// 提示
// 对于 100% 的数据，1≤ n≤ 10^6，0≤ x ≤ 9。

// 输入样例
// 11 1

// 输出样例
// 4

#include <stdio.h>

int math(int i, int x)
{
    if (i == 0)
    {
        return 0;
    }

    int sum = 0;

    if (x == (i % 10))
    {
        sum++;
    }

    return sum + math(i / 10, x);

}

int main(void)
{
    int n = 0, x = 0;
    int sum = 0;

    scanf("%d %d", &n, &x);

    for (int i = 1; i <= n; i++)
    {
        sum += math(i, x);
    }

    printf("%d\n", sum);

    return 0;
}
