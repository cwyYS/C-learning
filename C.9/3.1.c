//7.2.1
//函数原型

//函数先后关系           编译器是从上而下读取代码的
// 所以直接将定义的函数放到主函数后面会报错
     //那么这里就可以使用“原型声明”
       //即把定义函数的函数头放到主函数前面，而定义过程就可以任意放到主函数后方了

#include <stdio.h>
int bigger(int m,int n);          //函数原型：告诉编译器 的确有这么个函数，只不过定义部分在后面

int main(void)
{
    int a,b,c;
    a=bigger(78,91);
    b=bigger(13,a);
    c=bigger(bigger(7891,9178),1314);               //这么写也是可以的
    printf("a和b的值是%d %d %d\n",a,b,c);
    return 0;
}

int bigger(int m,int n)
{
    int fanhui ;
   if (m>=n)
   {
    fanhui=m;
   } else {
    fanhui =n;
   }
   return fanhui ;
}
