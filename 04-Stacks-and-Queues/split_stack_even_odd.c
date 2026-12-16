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

int main() {
    Stack s1, s2, tempEven;
    int n, v;

    initStack(&s1);
    initStack(&s2);
    initStack(&tempEven);

    printf("Please enter the number of s1 elements: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v);
        push(&s1, v);
    }

    // Separate even elements into tempEven and odd elements into s2
    while (!isEmpty(&s1)) {
        int x = pop(&s1);
        if (x % 2 == 0) {
            push(&tempEven, x);
        } else {
            push(&s2, x);
        }
    }

    // Restore even elements back into s1
    while (!isEmpty(&tempEven)) {
        push(&s1, pop(&tempEven));
    }

    printf("\nStack s1 (Even elements): ");
    display(&s1);

    printf("Stack s2 (Odd elements): ");
    display(&s2);

    return 0;
}
