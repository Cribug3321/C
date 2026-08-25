#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int a[10];
    int b[10];

    // 用纳秒级时间做随机种子，整个程序只需要设置一次
    struct timespec ts;
    timespec_get(&ts, TIME_UTC);
    srand((unsigned int)(ts.tv_sec ^ ts.tv_nsec));

    // 第一组：从小到大排序
    printf("第一组排序前：");
    for (int i = 0; i < 10; i++)
    {
        a[i] = rand() % 100; // 生成 0~99 的随机数
        printf("%d ", a[i]);
    }
    printf("\n");

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9 - i; j++)
        {
            if (a[j] > a[j + 1]) // 相邻比较，前大后小则交换
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("第一组从小到大排序后：");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    // 第二组：从大到小排序（继续用同一个随机序列，不需要重新设置种子）
    printf("第二组排序前：");
    for (int i = 0; i < 10; i++)
    {
        b[i] = rand() % 100; // 生成 0~99 的随机数
        printf("%d ", b[i]);
    }
    printf("\n");

    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9 - i; j++)
        {
            if (b[j] < b[j + 1]) // 相邻比较，前小后大则交换
            {
                int temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    printf("第二组从大到小排序后：");
    for (int i = 0; i < 10; i++)
    {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
}
