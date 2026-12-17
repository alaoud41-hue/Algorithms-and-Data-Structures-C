#include <stdio.h>
#include <stdlib.h>

void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void copyArray(int source[], int dest[], int n) {
    for (int i = 0; i < n; i++) {
        dest[i] = source[i];
    }
}

void displayArray(int T[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", T[i]);
    }
    printf("\n");
}

void selectionSort(int T[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (T[j] < T[min_idx]) min_idx = j;
        }
        if (min_idx != i) swap(&T[i], &T[min_idx]);
    }
}

void insertionSort(int T[], int n) {
    for (int i = 1; i < n; i++) {
        int key = T[i];
        int j = i - 1;
        while (j >= 0 && T[j] > key) {
            T[j + 1] = T[j];
            j--;
        }
        T[j + 1] = key;
    }
}

void bubbleSort(int T[], int n) {
    int swapped;
    for (int i = 0; i < n - 1; i++) {
        swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (T[j] > T[j + 1]) {
                swap(&T[j], &T[j + 1]);
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }
}

int partition(int T[], int low, int high) {
    int pivot = T[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (T[j] < pivot) {
            i++;
            swap(&T[i], &T[j]);
        }
    }
    swap(&T[i + 1], &T[high]);
    return i + 1;
}

void quickSort(int T[], int low, int high) {
    if (low < high) {
        int pi = partition(T, low, high);
        quickSort(T, low, pi - 1);
        quickSort(T, pi + 1, high);
    }
}

void countingSort(int T[], int n) {
    if (n <= 0) return;

    int max = T[0];
    for (int i = 1; i < n; i++) {
        if (T[i] > max) max = T[i];
    }

    int *count = (int *)calloc(max + 1, sizeof(int));
    if (count == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    for (int i = 0; i < n; i++) count[T[i]]++;

    int idx = 0;
    for (int i = 0; i <= max; i++) {
        while (count[i] > 0) {
            T[idx++] = i;
            count[i]--;
        }
    }
    free(count);
}

int main() {
    int original[] = {64, 25, 12, 22, 11, 90, 34};
    int n = sizeof(original) / sizeof(original[0]);
    int arr[n];

    printf("Original Array: ");
    displayArray(original, n);

    copyArray(original, arr, n);
    selectionSort(arr, n);
    printf("Selection Sort: ");
    displayArray(arr, n);

    copyArray(original, arr, n);
    insertionSort(arr, n);
    printf("Insertion Sort: ");
    displayArray(arr, n);

    copyArray(original, arr, n);
    bubbleSort(arr, n);
    printf("Bubble Sort:    ");
    displayArray(arr, n);

    copyArray(original, arr, n);
    quickSort(arr, 0, n - 1);
    printf("Quick Sort:     ");
    displayArray(arr, n);

    copyArray(original, arr, n);
    countingSort(arr, n);
    printf("Counting Sort:  ");
    displayArray(arr, n);

    return 0;
}
