/*
 * @Author: Cribug 2508863662@qq.com
 * @Date: 2026-08-25 00:16:03
 * @LastEditors: Cribug 2508863662@qq.com
 * @LastEditTime: 2026-08-25 00:24:07
 * @FilePath: \C\basic_learn\primeNumber.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include <stdio.h>

int main(void)
{
    int num;

    // 提示用户：输入任意非数字字符即可退出
    printf("请输入一个整数（输入任意字符即可退出）：");

    // 一直循环，直到输入错误（scanf 读不到整数，返回 0）为止
    while (scanf("%d", &num) == 1)
    {
        // 判断 num 是否为质数
        int isPrime = 1;
        if (num < 2)
        {
            isPrime = 0;
        }
        else
        {
            for (int i = 2; i * i <= num; i++)
            {
                if (num % i == 0)
                {
                    isPrime = 0;
                    break;
                }
            }
        }

        if (isPrime)
        {
            printf("%d 是质数\n", num);
        }
        else
        {
            printf("%d 不是质数\n", num);
        }

        // 继续提示下一次输入
        printf("请输入一个整数（输入任意字符即可退出）：");
    }

    // 走到这里说明输入了非数字字符（或 EOF），循环结束
    printf("检测到非数字输入，程序退出。\n");
    return 0;
}
