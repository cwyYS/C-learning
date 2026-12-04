//5.2.3
//跳出嵌套循环：break只能跳出其所在的循环


#include <stdio.h>   //话说这个include、int main之类的到底是什么

//凑硬币：如何使用0.1，0.2，0.5元凑出10元以下的金额
int main(void)
{
    // int x,one,two,five;
    // printf("请输入x\n");
    // scanf("%d",&x);
    // for ( one=1; one < x*10; one++)
    // {
    //      for ( two=1; two < x*10/2; two++)
    //      {
    //         for ( five = 1; five < x*10/5; five++)
    //         {
    //             if (one+two*2+five*5==x*10)
    //             {
    //                 printf("可以用%d个一角和%d个两角和%d个五角得到%d元\n",one,two,five,x);
    //             }
      
    //         }           
    //      }
    // }
    //容我好好思量一波.........
    //好的，现在看懂了
    //接下来看看能不能实现50个一角这种的代码

    //   int x,one,two,five;
    // printf("请输入x\n");
    // scanf("%d",&x);
    // for ( one=0; one <= x*10; one++)
    // {
    //      for ( two=0; two <= x*10/2; two++)
    //      {
    //         for ( five = 0; five <= x*10/5; five++)
    //         {
    //             if (one+two*2+five*5==x*10)
    //             {
    //                 printf("可以用%d个一角和%d个两角和%d个五角得到%d元\n",one,two,five,x);
    //             }
    //         }           
    //      }
    // }
 
    //输出第一个结果然后就结束了：：注意此时要关注，嵌套循环中内层break只会跳出其所在的该层循环
    // int x,one,two,five;
    // int tuichu=0;
    // printf("请输入x\n");
    // scanf("%d",&x);
    // for ( one=0; one <= x*10; one++)
    // {
    //      for ( two=0; two <= x*10/2; two++)
    //      {
    //         for ( five = 0; five <= x*10/5; five++)
    //         {
    //             if (one+two*2+five*5==x*10)
    //             {
    //                 printf("可以用%d个一角和%d个两角和%d个五角得到%d元\n",one,two,five,x);
    //                 tuichu=1;
    //             }
    //         }    
    //      if (tuichu==1)
    //      {
    //        break;
    //      }           
    //      }
    // if (tuichu==1)
    // {
    //     break;
    // }
    
    // }

    //   int x,one,two,five;
    // printf("请输入x\n");
    // scanf("%d",&x);
    // for ( one=0; one <= x*10; one++)
    // {
    //      for ( two=0; two <= x*10/2; two++)
    //      {
    //         for ( five = 0; five <= x*10/5; five++)
    //         {
    //             if (one+two*2+five*5==x*10)
    //             {
    //                 printf("可以用%d个一角和%d个两角和%d个五角得到%d元\n",one,two,five,x);
    //                 goto out;
    //             }
    //         }           
    //      }
    // }
    // out:

     int x,one,two,five;
    printf("请输入x\n");
    scanf("%d",&x);
    for ( one=0; one <= x*10; one++)
    {
         for ( two=0; two <= x*10/2; two++)
         {
            for ( five = 0; five <= x*10/5; five++)
            {
                if (one+two*2+five*5==x*10)
                {
                    printf("可以用%d个一角和%d个两角和%d个五角得到%d元\n",one,two,five,x);
                    return 0;
                }
            }           
         }
    }


    //总结一下：return和goto应该还是更应倾向于goto，因为return相当于是让整个程序结束了（？）
    

    return 0;
}

