#include <stdio.h>
#include <string.h>
struct Book
{
    int bid;
    char t[100],a[100];
    float p;
};
void Delta(struct Book b)
{
    printf("Book Details:\n");
    printf("ID:%d\n",b.bid);
    printf("Title:%s\n",b.t);
    printf("Author:%s\n",b.a);
    printf("Price:%.2f\n",b.p);
}
int main(void)
{
    struct Book mb;
    printf("ID:\n");
    scanf("%d",&mb.bid);
    printf("Book Title:\n");
    scanf("%s",&mb.t);
    printf("Author's Name:\n");
    scanf("%s",&mb.a);
    printf("Price:\n");
    scanf("%f", &mb.p);
    Delta(mb);
    return 0;
}