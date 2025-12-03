//Work in progress
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of numbers:\n");
    scanf("%d",&n);
    int a[n];
    for (int i=0;i<n;++i){
        printf("Enter numbers one by one\n=>");
        scanf("%d",&a[n]);
    }
    int i;
    while (i=0,i<n,++i){
        if (a[i]==0){
            printf("Number is 0");
        }
        else if(a[i]<0){
            printf("%d is -ve",a[i]);
        }
        else if(a[i]>0) {
            printf("%d is +ve",a[i]);
        }
    }
    return 0;
}