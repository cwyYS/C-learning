//7.1.1.1
//初见函数:怎么样写自己的函数
//这一节不用太深究具体构建函数方法，下一节会慢慢教

#include <stdio.h>

int isPrime(int j)
    {
        int ret=1;
        int k;
        for ( k = 2; k < j; k++)
        {
            if (j%k==0)
            {
                ret=0;  //出现取余得0的情况，则说明不是素数，故跳出循环
                break;
            }
        }
        return ret;
    }

int main(void)
{
    //求素数之和
    
    int m,n;
    int sum=0;
    int cnt=0;
    int i;
    printf("请输入m和n\n");
    scanf("%d %d",&m,&n);
    //m=10,n=31;
    if (m==1)
    {
        m=2;
    }
    for ( i = m; i <=n; i++)
    {
        if (isPrime(i))
        {
            sum+=i;
            cnt++;
        }
        
    }
    printf("%d %d\n",cnt,sum);
    
    



    return 0;
}