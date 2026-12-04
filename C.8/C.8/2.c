//5.2.2.2
//嵌套循环
//真的费了我不少力气......我真的适合编程吗

//输出前五十个素数
#include <stdio.h>   //话说这个include、int main之类的到底是什么
int main(void)
{  
    // int count=0;
    // int x,i;
    // int isPrime=1;
    // for ( x=2;; x++)
    // {
    //     for ( i = 2; i < x; i++)
    //     {
    //         if (x%i==0)
    //         {   
    //             isPrime=0;
    //             break;   //嵌套循环中 内层循环的break只会跳出内层循环，外层循环继续
    //         }
    //     }

    //     if (isPrime==1)
    //     {
    //         if (count==50)
    //         {
    //             return 0;
    //         }
    //         printf("%d\n",x);
    //         count++;       
    //     } else{
    //         isPrime=1;
    //     }      
    // }




    //翁恺写的
    int x=2,count=0;
    while (count<50)
    {
        int isPrime=1;//是素数
        int i;
        for ( i = 2; i < x; i++)
        {
            if (x%i==0)
            {
                isPrime=0;
                break;
            }
        }
        if (isPrime==1)
        {
            count++;
            printf("%d\n",x);
        }
        x++;
        
        
    }
    





    return 0;
}