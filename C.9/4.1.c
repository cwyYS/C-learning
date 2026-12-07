#include <stdio.h>
//7.2.2.1
//参数传递
// void cheer(int i)
// {
//     printf("%d\n",i);
// }
// int main(void)
// {
//    cheer(2.9);   //调用函数时，给的值与参数类型不匹配，，编译器会自动转换好，但是得出的值不一定是想要的
//     return 0;
// }

//7.2.2.2
//会发现，使用 定义函数 没办法实现两个数的交换
   //因为c语言在调用函数的时候，操作是：把m和n的值传给a和b，m、n本身没有投身这个定义的函数，故mn不会发生变化
      //调用函数时，传的是值而不是参数本身
void huhuan(int a,int b);
int main()
{
   int m=78,n=91;
   huhuan(m,n);
   printf("m是%d,n是%d\n",m,n);
}
void huhuan(int a,int b)
{
    int c=a;
    a=b;
    b=c;
}