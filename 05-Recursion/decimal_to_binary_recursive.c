#include <stdio.h>
#include <stdlib.h>

void decToBin(int d) {
    if (d == 0) {
        return;
    }
    decToBin(d / 2);
    printf("%d", d % 2);
}

int main() {
    int d;
    printf("Enter a decimal number: ");
    scanf("%d", &d);

    printf("Binary representation: ");
    if (d == 0) {
        printf("0");
    } else {
        decToBin(d);
    }
    printf("\n");

    return 0;
}
