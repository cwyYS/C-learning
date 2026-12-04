//5.3.1
//前n项和

#include <stdio.h>   //话说这个include、int main之类的到底是什么
int main(void)
{
    //输出1+1/2+1/3+......+1/n
    // int n;
    // double sum=0;
    // printf("请输入n的值\n");
    // scanf("%d",&n);

    // for (int i = 1; i <=n; i++)
    // {
    //     sum+=0.1*1/i;
    // }
    // printf("结果为%lf\n",sum);
    //我还是不懂浮点数用法

    // int n;
    // int fuyi=1;
    // double sum=0;
    // printf("请输入n的值\n");
    // scanf("%d",&n);

    // for (int i = 1; i <=n; i++)
    // {
    //     sum+=1.0*1/i *fuyi;
    //     fuyi=-fuyi;
    // }
    // printf("结果为%lf\n",sum);

    int n;
    double fuyi=1.0;
    double sum=0;
    printf("请输入n的值\n");
    scanf("%d",&n);

    for (int i = 1; i <=n; i++)
    {
        sum+=fuyi/i;
        fuyi=-fuyi;
    }
    printf("结果为%lf\n",sum);
    return 0;
}
//ber，这种是不是比较简单了？？