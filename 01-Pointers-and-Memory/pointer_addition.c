#include <stdio.h>
#include <stdlib.h>

int main() {
    int n1, n2;
    int *p1, *p2;
    int sum;

    printf("Enter the value of n1: ");
    scanf("%d", &n1);
    printf("Enter the value of n2: ");
    scanf("%d", &n2);

    p1 = &n1;
    p2 = &n2;
    sum = *p1 + *p2;

    printf("The sum of n1 + n2 is: %d\n", sum);

    return 0;
}
