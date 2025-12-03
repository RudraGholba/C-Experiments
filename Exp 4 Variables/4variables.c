#include<stdio.h>
int delta()
{
    static int a=5;
    a++;
    return a;
}
int main()
{
    printf("%d\n",delta());
    printf("%d",delta());
    return 0;
}