#include<stdio.h>
int main()
{
    int a;
    printf("Enter a number:\n");
    scanf("%d",&a);
    if ((a==1)||(a==2)){
        printf("%d",a);
    }
    else{
        int c=0;
        for (int j=1;j<=(a-1);j++){
            int b=a;
            b-=j;
            for(int i=1;i<=b;i++){
                if((b%i)==0){
                    c+=1;
                }
                if(c==2){
                    printf("%d",b);
                    break;
                }
            }
        }
    }
    return 0;
}