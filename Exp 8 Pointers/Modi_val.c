#include <stdio.h>
void m(int *a, int *b) {
    *a=15;
    *b=*b*3;
}
int main(){
    int v,vv;
    printf("Enter the first integer:\n");
    scanf("%d",&v);
    printf("Enter the second integer:\n");
    scanf("%d",&vv);
    printf("First value=%d\nSecond value=%d\n",v,vv);
    m(&v,&vv);
    printf("First value=%d\nSecond value=%d\n",v,vv);
    return 0;
}