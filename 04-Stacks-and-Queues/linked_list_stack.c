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
        printf("%d\n", temp->data);
        temp = temp->next;
    }
}

int main() {
    Stack s;
    initStack(&s);

    int choice, value;

    do {
        printf("\n===== STACK MENU =====\n");
        printf("1 - Push\n");
        printf("2 - Pop\n");
        printf("3 - Display\n");
        printf("0 - Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(&s, value);
                break;

            case 2:
                value = pop(&s);
                if (value != -1) {
                    printf("Popped value: %d\n", value);
                }
                break;

            case 3:
                printf("Stack elements:\n");
                display(&s);
                break;

            case 0:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 0);

    return 0;
}
