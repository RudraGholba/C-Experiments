#include <stdio.h>
int main(void){
    int iv=42;
    float fv=3.14f;
    char cv='A';
    int *ip=&iv;
    float *fp=&fv;
    char *cp=&cv;
    printf("Int:%d\nAddress=%p\nDeref=%d\n",iv,(void *)ip,*ip);
    printf("Float:%f\nAddress=%p\nDeref=%f\n",fv,(void *)fp,*fp);
    printf("Char:%c\nAddress=%p\nDeref=%c\n",cv,(void *)cp,*cp);
    return 0;
}