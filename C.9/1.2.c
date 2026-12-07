//7.1.1.2
//初见函数第二个例子
//求和，输出1到10、20到30和35到45的三个和

// int Qiuhe(int i)
// {
//     int a,b;
//     int sum=0;
//     for ( i = a; i <=b; i++)
//     {
//         sum+=i;
//     }
//     return sum;
    
// }

// #include <stdio.h>
// int main(void)
// {
//     int m,n;
//     printf("请输入m和n\n");
//     scanf("%d %d",&m,&n);
//     Qiuhe(m,n);



//     return 0;                    我自己第一次写的
// }

//
//
#include <stdio.h>

void sum(int begin,int end)
{
  int i;
  int sum=0;
  for ( i = begin; i <=end; i++)
  {
    sum+=i;
  }
  printf("%d到%d的和是%d\n",begin,end,sum);
}

int main()
{
    sum(1,10);
    sum(20,30);
    sum(35,45);
    return 0;
}             //晕了，怎么这一次的定义函数又用void了，上一个例子不是int吗