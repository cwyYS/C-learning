//4.2.3
//求平均数

#include <stdio.h>
int main(void)
{
    // int count=0;
    // double number=0.0,sum=0.0;            //我对这个数据类型很薄弱
    //                                       //我定义的是浮点型，但是我输入的时候仍旧可以输入整数？
    // while (number>=0.0)
    // {
    //     count++;
    //     printf("请输入一个正整数\n");
    //     scanf("%lf",&number);
    //     sum+=number;
    // }
    //     sum-=number;
    // printf("这一系列的正整数的平均数是%lf\n",sum/(count-1));
    
    int number,sum=0,count=0;

// do{
//     scanf("%d",&number);
//     if (number!=-1)
//     {
//         sum+=number;
//         count++;}
//    }while(number!=-1);
    
//     printf("平均数是%lf\n",1.0*sum/count); 

//一个浮点数×整数然后就得到了一个浮点数？？
    
    printf("请输入数字\n");
    scanf("%d",&number);
    while (number!=-1)
    {
        sum+=number;
        count++;
        printf("请输入数字\n");
        scanf("%d",&number);
    }
     printf("平均数是%lf\n",1.0*sum/count);  
    


    return 0;
}