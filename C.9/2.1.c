//7.1.2.1
//函数的定义和使用

//什么是函数？
//  函数是一块代码，接受零或多个参数，做一件事情，并返回0或多个值

// void sum(int begin,int end)        //函数名(参数值)  注意这个括号什么地方都不能省        //void：返回类型      sum :函数名   (int begin,int end)  :参数表   
// {                                        //void是不返回的
//   int i;                                    //在主函数中调用函数，在括号里输入值，这是在给定义函数中的参数值赋值
//   int sum=0;
//   for ( i = begin; i <=end; i++)                 
//   {
//     sum+=i;
//   }
//   printf("%d到%d的和是%d\n",begin,end,sum);
// }

// row7指 函数head   ；    row9-15指 函数body



//7.1.3
//从函数中返回

                    //什么是单一出口？？？

#include <stdio.h>

// int max(int a,int b)
// {
//     int ret;
//     if (a>b)
//     {
//         ret =a;
//     } else {
//         ret =b;
//     }
//     return ret;
// }
// int main(void)
// {
//     int a,b,c;
//     a=max(1,999);
//     b=max(a,1000);
//     c=(a,b);
//     printf("abc的值分别是%d %d %d",a,b,c);
//     return 0;
// }

//没有返回值的函数：  用void
          //不能使用带值的return；可以没有return；调用的时候不能做返回值的赋值
                                                //这是什么意思？？

int main()
{

}