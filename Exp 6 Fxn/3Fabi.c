#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter a number:\n");
    scanf("%d",&a);
    b=a;
    int n=0;
    for (int i=2;i<=a;i++){
        if(i==2){
            a=(a-2)+(a-1);
            printf("1.%d\n",a);
        }
        else {
            a=(a-2)+(a);
            printf("2.%d\n",a);
        }
    }
    printf("%d",a);

    return 0;
}