#include<stdio.h>
int main()
{
    char a[100];
    FILE*file;
    file=fopen("ab.txt","w");
    fprintf(file,"Sunflower");
    fclose(file);
    return 0;
}