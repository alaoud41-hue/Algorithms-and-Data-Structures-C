#include <stdio.h>
#include <stdlib.h>

int main() {
    int T[50], n, i, s = 0;
    int *p;

    printf("Enter the size of the array (n): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &T[i]);
    }

    p = T; // Equivalent to p = &T[0]

    for (i = 0; i < n; i++) {
        s = s + *p;
        p++;
    }

    printf("The sum is: %d\n", s);

    return 0;
}
