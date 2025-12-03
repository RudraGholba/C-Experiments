#include<stdio.h>
int main()
{
    int a=0,b=0,c=0,d=1,e=1,f=0,g=1,h=1;

    printf("%d %d %d\n",a|b,a&b,a^b);
    printf("%d %d %d\n",c|d,c&d,c^d);
    printf("%d %d %d\n",e|f,e&f,e^f);
    printf("%d %d %d",g|h,g&h,g^h);

    return 0;
}