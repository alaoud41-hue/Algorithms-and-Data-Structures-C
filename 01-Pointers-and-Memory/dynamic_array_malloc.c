#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *p, *arr;

    printf("Enter array size N: ");
    scanf("%d", &n);

    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter element arr[%d]: ", i + 1);
        scanf("%d", &arr[i]);
    }

    p = arr;
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    free(arr);
    return 0;
}
