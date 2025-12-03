//chatDSP
#include <stdio.h>
#include <stdlib.h>
typedef struct node{
    int data;
    struct node* next; 
} 
n;
int main(){
    n*head=NULL,*second=NULL,*third=NULL;
    head=(n*)malloc(sizeof(n));
    second=(n*)malloc(sizeof(n));
    third=(n*)malloc(sizeof(n));
    (*head).data=10;
    (*head).next=second;
    (*second).data=20;
    (*second).next=third;
    (*third).data=30;
    (*third).next=NULL;
    n* current=head;
    printf("\nList:");
    while (current != NULL) {
        printf("%d->",(*current).data);
        current=(*current).next;
    }
    printf("NULL\n");
    return 0;
}