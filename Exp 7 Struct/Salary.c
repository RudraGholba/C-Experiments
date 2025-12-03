#include <stdio.h>
struct emp
{
    char n[100];
    float s,g;
};
int main(void){
    struct emp emp[100];
    int n=1,in=0;
    do{
        printf("Enter name:\n");
        scanf("%s", emp[in].n);
        printf("Enter salary\n");
        scanf("%f", &emp[in].s);
        in++;
        printf("Another employee?\n");
        scanf("%d", &n);
    } while (n == 1);
    printf("%d\n", in);
    for (int i = 0; i < in; i++){
        emp[i].g = ((0.52 * (emp[i].s)) + emp[i].s);
        printf("Name: %s \nGross Salary: %.2f\n", emp[i].n, emp[i].g);
    }
    return 0;
}