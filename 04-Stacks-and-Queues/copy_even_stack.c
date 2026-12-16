#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

typedef struct {
    Node* top;
} Stack;

void initStack(Stack* s) {
    s->top = NULL;
}

int isEmpty(Stack* s) {
    return (s->top == NULL);
}

void push(Stack* s, int v) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = v;
    newNode->next = s->top;
    s->top = newNode;
}

int pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return -1;
    }
    Node* temp = s->top;
    int x = temp->data;
    s->top = temp->next;
    free(temp);
    return x;
}

void display(Stack* s) {
    Node* temp = s->top;
    if (isEmpty(s)) {
        printf("Stack is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void copyEven(Stack* s1, Stack* s2) {
    Stack temp;
    initStack(&temp);

    while (!isEmpty(s1)) {
        push(&temp, pop(s1));
    }

    while (!isEmpty(&temp)) {
        int x = pop(&temp);
        push(s1, x);
        if (x % 2 == 0) {
            push(s2, x);
        }
    }
}

int main() {
    Stack s1, s2;
    int n, v;

    initStack(&s1);
    initStack(&s2);

    printf("Please enter the number of s1 elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v);
        push(&s1, v);
    }

    printf("\nOriginal Stack s1: ");
    display(&s1);

    copyEven(&s1, &s2);

    printf("Stack s1 after copy: ");
    display(&s1);

    printf("Stack s2 (even numbers): ");
    display(&s2);

    return 0;
}
