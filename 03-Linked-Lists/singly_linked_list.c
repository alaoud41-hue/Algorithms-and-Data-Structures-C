#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} node;

int isEmpty(node *head) {
    return (head == NULL);
}

node* createList(int n) {
    node *head = NULL, *nw, *temp;
    int i, v;

    for (i = 0; i < n; i++) {
        nw = (node*)malloc(sizeof(node));
        printf("Enter value %d: ", i + 1);
        scanf("%d", &v);

        nw->data = v;
        nw->next = NULL;

        if (head == NULL) {
            head = nw;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = nw;
        }
    }
    return head;
}

void displayList(node *head) {
    node *p = head;

    if (p == NULL) {
        printf("List is empty\n");
        return;
    }

    while (p != NULL) {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

node* insertBeg(node *head, int v) {
    node *nw = (node*)malloc(sizeof(node));
    nw->data = v;
    nw->next = head;
    return nw;
}

node* insertEnd(node *head, int v) {
    node *nw = (node*)malloc(sizeof(node));
    node *temp = head;

    nw->data = v;
    nw->next = NULL;

    if (head == NULL)
        return nw;

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = nw;
    return head;
}

node* insertPos(node *head, int pos, int v) {
    node *nw, *t = head;

    if (pos == 1)
        return insertBeg(head, v);

    nw = (node*)malloc(sizeof(node));
    nw->data = v;

    for (int i = 1; i < pos - 1 && t != NULL; i++)
        t = t->next;

    if (t == NULL) {
        printf("Invalid position\n");
        free(nw);
        return head;
    }

    nw->next = t->next;
    t->next = nw;
    return head;
}

int countElements(node *head) {
    int c = 0;
    node *p = head;
    while (p != NULL) {
        c++;
        p = p->next;
    }
    return c;
}

node* removeValue(node *head, int v) {
    node *temp = head, *pr = NULL;

    if (head != NULL && head->data == v) {
        head = head->next;
        free(temp);
        printf("Element %d removed.\n", v);
        return head;
    }

    while (temp != NULL && temp->data != v) {
        pr = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value not found.\n");
        return head;
    }

    pr->next = temp->next;
    free(temp);
    printf("Element %d removed.\n", v);
    return head;
}

int main() {
    node *head = NULL;
    int c, n, subc, v, pos, count;

    do {
        printf("\n-------- MENU --------\n");
        printf("1. Check if list is empty\n");
        printf("2. Create list\n");
        printf("3. Insert a new element\n");
        printf("4. Display the list\n");
        printf("5. Count elements\n");
        printf("6. Remove an element\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &c);

        switch (c) {
            case 1:
                printf(isEmpty(head) ? "The list is empty\n" : "The list is not empty\n");
                break;
            case 2:
                printf("Enter number of elements: ");
                scanf("%d", &n);
                head = createList(n);
                break;
            case 3:
                printf("Where do you want to insert?\n");
                printf("1. At beginning\n2. At end\n3. At given position\nChoice: ");
                scanf("%d", &subc);
                printf("Enter value: ");
                scanf("%d", &v);
                if (subc == 1) head = insertBeg(head, v);
                else if (subc == 2) head = insertEnd(head, v);
                else if (subc == 3) {
                    printf("Enter position: ");
                    scanf("%d", &pos);
                    head = insertPos(head, pos, v);
                } else printf("Invalid choice\n");
                break;
            case 4:
                displayList(head);
                break;
            case 5:
                count = countElements(head);
                printf("Number of elements: %d\n", count);
                break;
            case 6:
                printf("Enter value to remove: ");
                scanf("%d", &v);
                head = removeValue(head, v);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (c != 0);

    return 0;
}
