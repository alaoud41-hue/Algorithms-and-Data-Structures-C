#include <stdio.h>
#include <stdlib.h>

int power(int x, int y) {
    if (y == 0) {
        return 1;
    }
    return x * power(x, y - 1);
}

int main() {
    int base, exp, r;

    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exp);

    r = power(base, exp);
    printf("Result (%d^%d) = %d\n", base, exp, r);

    return 0;
}
