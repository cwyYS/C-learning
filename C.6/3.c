//5.1.1
//for循环

#include <stdio.h>
int main(void)
{
    int n,jiecheng=1;
    printf("请输入n\n");
    scanf("%d",&n);

    //  //阶乘做法1
    // while (n!=0)
    // {
    //     jiecheng*=n;
    //     n-=1;
    // }

    // //阶乘做法2
    // int i=1;
    // while (i<=n)
    // {
    //     jiecheng*=i;
    //     i++;
    // }

    // //阶乘做法3
    // for (int i = 1; i <= n; i++)  //循环初始条件;循环继续的条件；循环每轮要干的事；可以把for想成“对于”
    // {
    //     jiecheng*=i;
    // }

    // //阶乘做法4
    // for (int i = n; i >0; i--)  //这里写i>1也行
    // {
    //     jiecheng*=i;
    // }

    //阶乘做法5
    for (;n>1;n--)
    {
        jiecheng*=n;            //也可以这样写，即循环初始条件是可以省掉的
    }
    
    
    
    
    


    printf("n的阶乘是%d\n",jiecheng);
    return 0;
}