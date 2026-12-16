#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node* next;
} node;

node* insertBeg(node* head, int v) {
    node* newNode = (node*)malloc(sizeof(node));
    newNode->data = v;
    newNode->next = head;
    return newNode;
}

void display(node* head) {
    node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

node* inverseRecursive(node* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }
    node* newHead = inverseRecursive(head->next);
    head->next->next = head;
    head->next = NULL;
    return newHead;
}

int main() {
    node* L = NULL;
    int n, v;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v);
        L = insertBeg(L, v);
    }

    printf("Original list: ");
    display(L);

    L = inverseRecursive(L);
    printf("Reversed list: ");
    display(L);

    return 0;
}
