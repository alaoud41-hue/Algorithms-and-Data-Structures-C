#include <stdio.h>

#define MAX 100

typedef struct {
    int t[MAX];
    int top;
} Stack;

void initStack(Stack* s) {
    s->top = -1;
}

int isEmpty(Stack* s) {
    return (s->top == -1);
}

int isFull(Stack* s) {
    return (s->top == MAX - 1);
}

void push(Stack* s, int v) {
    if (isFull(s)) {
        printf("Stack overflow! Stack is full.\n");
        return;
    }
    s->top++;
    s->t[s->top] = v;
}

int pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack underflow! Stack is empty.\n");
        return -1;
    }
    int x = s->t[s->top];
    s->top--;
    return x;
}

int peek(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return -1;
    }
    return s->t[s->top];
}

void display(Stack* s) {
    if (isEmpty(s)) {
        printf("The stack is empty.\n");
        return;
    }
    printf("Stack (top to bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d -> ", s->t[i]);
    }
    printf("NULL\n");
}

int main() {
    Stack s;
    initStack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);

    printf("Top element (peek): %d\n", peek(&s));
    printf("Popped: %d\n", pop(&s));

    display(&s);

    return 0;
}
