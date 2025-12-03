#include <stdio.h>
int gcd(int n, int nn) {
    if (nn == 0) return n;
    return gcd(nn, n % nn);
}
int main()
{
    int a,b;
    printf("Enter numbers:\n");
    scanf("%d %d",&a,&b);
    printf("%d",gcd(a,b));
    return 0;
}