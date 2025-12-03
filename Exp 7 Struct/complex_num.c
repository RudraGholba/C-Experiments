#include <stdio.h>
struct c{
    int r,i;
};
int main()
{
    struct c c1,c2,s,d;
    printf("Enter a number:\n");
    scanf("%d %d",&c1.r,&c1.i);
    printf("Enter another number:\n");
    scanf("%d %d",&c2.r,&c2.i);
    s.r=c1.r+c2.r;
    s.i=c1.i+c2.i;
    d.r=c1.r-c2.r;
    d.i=c1.i-c2.i;
    printf("Sum=%d+%d\nDiff=%d+(%d)",s.r,s.i,d.r,d.i);
    return 0;
}