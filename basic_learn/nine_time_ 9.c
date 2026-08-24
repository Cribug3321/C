/*
 * @Author: Cribug 2508863662@qq.com
 * @Date: 2026-08-25 00:01:40
 * @LastEditors: Cribug 2508863662@qq.com
 * @LastEditTime: 2026-08-25 00:23:54
 * @FilePath: \C\basic_learn\nine_time_ 9.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
/*
 * 文件名：nine_time_ 9.c
 * 功能：输出九九乘法表
 * 说明：外层循环控制行号（1~9），内层循环控制列号（1~行号），
 *       打印出下三角形式的九九乘法表。
 */
#include <stdio.h>

int main(void)
{
    // // 外层循环：row 代表当前行，范围是 1 到 9
    // for (int row = 1; row <= 9; row++)
    // {
    //     // 内层循环：column 代表当前列，每行的列数不超过当前行号 row
    //     for (int column = 1; column <= row; column++)
    //     {
    //         // 打印 "列*行=乘积"，%-2d 表示左对齐并占 2 个字符宽度，使表格整齐
    //         printf("%d*%d=%-2d ", column, row, column * row);
    //     }
    //     // 每打印完一行后换行
    //     printf("\n");
    // }

    // // 程序正常结束，返回 0

	for(int i =1; i<=9; i++){
		for(int j=1; j<=i; j++){
			printf("%d*%d=%-2d ", j, i, i*j);
		}
		printf("\n");
	}
    return 0;
}