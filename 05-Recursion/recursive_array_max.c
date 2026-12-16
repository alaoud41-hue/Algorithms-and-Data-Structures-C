#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 50

int maxRec(int T[], int n) {
    if (n == 1) {
        return T[0];
    }
    int maxRest = maxRec(T, n - 1);
    return (T[n - 1] > maxRest) ? T[n - 1] : maxRest;
}

int main() {
    int T[MAX_SIZE];
    int n, maxVal;

    printf("Enter the number of elements (max %d): ", MAX_SIZE);
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter value %d: ", i + 1);
        scanf("%d", &T[i]);
    }

    if (n > 0) {
        maxVal = maxRec(T, n);
        printf("Maximum value in the array: %d\n", maxVal);
    }

    return 0;
}
