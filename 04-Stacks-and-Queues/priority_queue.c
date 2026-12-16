#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    int priority;
    struct Node* next;
} Node;

typedef struct {
    Node* head;
} PriorityQueue;

void initQueue(PriorityQueue* q) {
    q->head = NULL;
}

int isEmpty(PriorityQueue* q) {
    return (q->head == NULL);
}

void enqueue(PriorityQueue* q, int value, int pr) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->priority = pr;
    newNode->next = NULL;

    if (isEmpty(q) || q->head->priority < pr) {
        newNode->next = q->head;
        q->head = newNode;
    } else {
        Node* temp = q->head;
        while (temp->next != NULL && temp->next->priority >= pr) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    printf("Element inserted successfully.\n");
}

void dequeue(PriorityQueue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }

    Node* temp = q->head;
    printf("Removed element: %d (Priority: %d)\n", temp->data, temp->priority);
    q->head = q->head->next;
    free(temp);
}

void display(PriorityQueue* q) {
    if (isEmpty(q)) {
        printf("Queue is empty!\n");
        return;
    }

    Node* temp = q->head;
    printf("Priority Queue elements: ");
    while (temp != NULL) {
        printf("[Val: %d | Prio: %d] -> ", temp->data, temp->priority);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    PriorityQueue q;
    int choice, val, prio;
    initQueue(&q);

    do {
        printf("\n===== PRIORITY QUEUE MENU =====\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Check if Empty\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                printf("Enter priority (higher number = higher priority): ");
                scanf("%d", &prio);
                enqueue(&q, val, prio);
                break;
            case 2:
                dequeue(&q);
                break;
            case 3:
                display(&q);
                break;
            case 4:
                printf(isEmpty(&q) ? "Queue is empty.\n" : "Queue is not empty.\n");
                break;
            case 0:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 0);

    return 0;
}
