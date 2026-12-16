#include <stdio.h>
#include <stdlib.h>

int main() {
    int x;
    int *p;

    printf("Enter an integer: ");
    scanf("%d", &x);

    p = &x;

    printf("Value of x: %d\n", x);
    printf("Address of x: %p\n", (void*)&x);
    printf("Value using pointer: %d\n", *p);
    printf("Address stored in pointer: %p\n", (void*)p);

    return 0;
}
