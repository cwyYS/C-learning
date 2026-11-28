//4.2.4
//整数求逆

#include <stdio.h>
int main(void)
{
    // int x,digital=0,count=1;
    // printf("请输入一个数字\n");
    // scanf("%d",&x);

    // while (x!=0)
    // {  
    //   digital+=x%10*count;
    //   count*=10;
    //   x/=10; 
    // }
    // //不是，我这样变成把x拆成每一位然后又原封不动地拼起来了

    int x;
    printf("请输入一个数字\n");
    scanf("%d",&x);

    int digital;
    int ret=0;

    // while (x>0)
    // {
    //     digital=x%10;
        
    //     ret=ret*10+digital;
    //     printf("x=%d digital=%d ret=%d\n",x,digital,ret);
    //     x/=10;            //就是说学c语言啊，其实就一个准则：多一点想----先想好了，然后再开始写代码
    // }     //但是这样的话如果输入700，结果不是007而是7，所以还是要改良
    //       //这里只有各位是0的时候会有问题，因为这会导致第一次循环的时候ret为0，后面×10没办法实现位数增多
    
    // printf("该数字的逆序数是%d\n",ret);

    while (x>0)
    {
        digital=x%10;
        x/=10;
        printf("%d",digital);
    }                //牛逼，视觉上确实是这样，虽然本质有问题
    //这一次其实顺便加深了印象：x%10是取x的各位（取余）；x/10是把x个位给去掉(取整 )
    



    

    

    return 0;
}