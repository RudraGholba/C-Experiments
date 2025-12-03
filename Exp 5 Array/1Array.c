//This code is incomplete
#include<stdio.h>
int main()
{
    int a,b[a],x,y;
    printf("Enter the number of numbers:\n");
    scanf("%d",&a);
    printf("Enter the number one by one:\n");
    for (int i=0;i<a;++i){
        scanf("%d",&b[a]);
    }
    if(b[0]>b[1]){
        x=b[0];
        y=b[1];
    }
    else {
        x=b[1];
        y=b[0];
    }
    for (int i=2;i<a;i++){
        if(b[1]>x){
            y=x;
            x=b[i];
        }
        else if(b[i]>y&&b[i]!=x){
            y=b[i];
        }
    }
    printf("%d",y);
    return 0;
}