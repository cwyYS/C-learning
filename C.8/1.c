//5.2.2.1
//嵌套的循环
//给我重新写一遍


#include <stdio.h>   //话说这个include、int main之类的到底是什么
int main(void)
{

//输出100以内的素数
    int x;    
    for ( x = 2;x<=100; x++)
    {
        int n=0;
        for (int i = 2; i < x; i++)
        {
            if (x%i==0)     //不是素数
            {
                n=1;
                break;         //这个break跳出小循环还是大循环也跳出了
            }
        }

        if (n==0)
        {
            printf("%d\n",x);        //我招呼花猫写的
        }
    }




    // int x;
    
    // for ( x=2; x<100; x++)
    // {
    //     int i;
    //     int isPrime=1;

    //     for ( i = 2; i < x; i++)
    //     {
    //         if (x%i==0)
    //         {
    //             isPrime=0;
    //             break;
    //         }   
    //     }

    //     if (isPrime==1)
    //     {
    //         printf("%d\n",x);
    //     }       
    // }
    


    

    return 0;
}