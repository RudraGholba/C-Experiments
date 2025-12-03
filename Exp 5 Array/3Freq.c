#include<stdio.h>
int main()
{
    int n,i,num,f=0;
    printf("Num of terms:\n");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d numbs\n",n);
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter a number:\n");
    scanf("%d",&num);
    for (int i=0;i<n;i++){
        if(arr[i]==num){
            f++;
        }
    }
    printf("Freq=%d",f);
    return 0;
}