#include<stdio.h>
struct add{
    char a,b,c,d,e,f;
};
int main(){
    struct add a,b,c,d,e,f;
    printf("Enter name,address,current add,city,state,pin\n");
    scanf("%s %s %s %s %s %d",&a,&b,&c,&d,&e,&f);
    printf("current address:%s",c);
    return 0;
}