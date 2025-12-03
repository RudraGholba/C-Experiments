#include<stdio.h>
int main()
{
    int a=50;
    printf("a=%d\n",a);
    {
        int b=60;
        printf("b=%d\n",b);
        printf("a=%d\n",a);
        {
            int c=70;
            printf("c=%d\n",c);
            printf("b=%d\n",b);
            printf("a=%d\n",a);
        }
        printf("a=%d",a);
    }

    return 0;
}