#include <stdio.h>
void m(int*a,int*b) {
    *a=15;
    *b=*b*3;
}
int main(){
    int v,vv;
    printf("Enter number:\n");
    scanf("%d", &v);
    printf("Enter another num:\n");
    scanf("%d", &vv);
    printf("Before\nFirst value %d\nSecond value %d\n",v,vv);
    m(&v,&vv);
    printf("After\nFirst value %d\nSecond value %d", v, vv);
    return 0;
}