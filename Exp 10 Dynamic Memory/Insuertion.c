//chatDSP with error
#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node *next;
} Node;
Node* createNode(int value) {
    Node n = (Node)malloc(sizeof(Node));
    if (!n) return NULL;
    n->data = value;
    n->next = NULL;
    return n;
}
Node* insertMiddle(Node* head, int value) {
    if (!head) return createNode(value);
    Node *slow = head, *fast = head;
    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }
    Node *newn = createNode(value);
    newn->next = slow->next;
    slow->next = newn;
    return head;
}
void display(Node *head) {
    while (head) {
        printf("%d", head->data);
        if (head->next) printf(" -> ");
        head = head->next;
    }
    printf(" -> NULL\n");
}
int main(void) {
    Node *head = createNode(10);
    head->next = createNode(20);
    head->next->next = createNode(30);
    head->next->next->next = createNode(40);
    printf("Before: ");
    display(head);
    head = insertMiddle(head, 25);
    printf("After: ");
    display(head);
    return 0;

}