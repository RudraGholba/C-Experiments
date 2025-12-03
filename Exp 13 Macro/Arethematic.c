#define a 3
#define b 5
#define add(a,b) (a+b)
#define sub(a,b) (a-b)
#include<stdio.h>
int main()
{
    printf("Sum=%d\nSub=%d",add(a,b),sub(a,b));
    return 0;
}