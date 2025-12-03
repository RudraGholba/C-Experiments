#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number:\n");
    scanf("%d",&a);
    int n=1;
    for(int i=1;i<=a;i++){
        n=n*i;
    }

    printf("%d",n);
    return 0;
}