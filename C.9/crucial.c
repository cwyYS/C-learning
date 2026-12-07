#include <stdio.h>

//7.2.4
//函数的一些细节问题

//1.    写函数原型时：
                  //不要写 void f();    必须要把括号里的写完,否则很可能会有问题；如果不传入参数则要写成 void f(void);
                                                                             //void表示参数为0

void bigger(int a,int b);
int main(void)
{

    bigger((3,5));

    return 0;
}

void bigger(int a,int b)
{
    if (a>=b)
    {
       printf("%d\n",a);
    } else {
        printf("%d\n",b);
    }  
}

//2.      逗号：运算符or标点符号

//3.   c语言不允许函数里面嵌套定义函数

//4.