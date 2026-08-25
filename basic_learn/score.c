#include<stdio.h>
int main(){
    int n;
    printf("请输入学生人数：");
    scanf("%d",&n);
    int score[n];
    for(int i=0;i<n;i++){
        printf("请输入第%d个学生的成绩：",i+1);
        scanf("%d",&score[i]);
    }
    int sum=0,max=score[0],min=score[0];
    for(int i=0;i<n;i++){
        sum+=score[i];
        if(score[i]>max){
            max=score[i];
        }
        if(score[i]<min){
            min=score[i];
        }
    }
    printf("总分：%d\n",sum);
    printf("平均分：%.2f\n",(float)sum/n);
    printf("最高分：%d\n",max);
    printf("最低分：%d\n",min);
}