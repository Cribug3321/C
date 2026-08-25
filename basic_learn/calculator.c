#include<stdio.h>
int main(){
    int a,b;
    printf("请输入两个整数：");
    scanf("%d %d",&a,&b);
    char symble;
    printf("请输入运算符（+、-、*、/）：");
    scanf(" %c",&symble);
    switch(symble){
        case '+':
            printf("%d + %d = %d\n",a,b,a+b);
            break;
        case '-':
            printf("%d - %d = %d\n",a,b,a-b);
            break;
        case '*':
            printf("%d * %d = %d\n",a,b,a*b);
            break;
        case '/':
            if(b==0){
                printf("除数不能为0\n");
            }else{
                printf("%d / %d = %.2f\n",a,b,(float)a/b);
            }
            break;
        default:
            printf("输入的符号不正确\n");
    }
}