//5.2.1
//使用break和continue来控制循环

#include <stdio.h>
int main(void)
{
//判断是不是素数
    int x;
    printf("请输入x\n");
    scanf("%d",&x);
    //continue用法：循环中触发continue时，立刻结束本次迭代，无视该循环内continue后面的程序，立刻进行下一次循环

    // int isPrime=1;
    // for (int i = 2; i < x; i++)
    // {
    //     if (x%i==0)
    //     {
    //         isPrime=0;
    //         break;          //break跳出循环
    //     }                   
    // }

      int isPrime=1;
    for (int i = 2; i < x; i++)
    {
        if (x%i==0)
        {
            isPrime=0;
            continue;                //break跳出循环
        }                   
        printf("%d\n",i);   
       
    }
    
    // int i;
    // for (i = 2; i < x; i++)
    // {
    //     if (x%i==0)
    //     {
    //         break;
    //     }
    // }

    // if (i<x)
    // {
    //     printf("不是素数\n");
    // } else {
    //     printf("是素数\n");
    // }
    
    






    if (isPrime==1)
    {
        printf("是素数\n");
    } else
    {
        printf("不是素数\n");
    }
    
  
    


    return 0;
}