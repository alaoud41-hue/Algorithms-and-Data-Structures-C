#include <stdio.h>

// Swap two integers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 1. Insert an integer into the max-heap
void insertMaxHeap(int T[], int *size, int value) {
    int i = *size;
    T[i] = value;
    (*size)++;

    // Percolate up (heapify up)
    while (i > 0 && T[(i - 1) / 2] < T[i]) {
        swap(&T[i], &T[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// 2. Remove and return the root (maximum element) from the max-heap
int extractMax(int T[], int *size) {
    if (*size <= 0) {
        return -1; // Heap is empty
    }

    int root = T[0];
    T[0] = T[*size - 1];
    (*size)--;

    // Percolate down (heapify down)
    int i = 0;
    while (1) {
        int max = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < *size && T[left] > T[max]) {
            max = left;
        }
        if (right < *size && T[right] > T[max]) {
            max = right;
        }

        if (max != i) {
            swap(&T[i], &T[max]);
            i = max;
        } else {
            break;
        }
    }

    return root;
}

void displayHeap(int T[], int size) {
    printf("Heap elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", T[i]);
    }
    printf("\n");
}

int main() {
    int heap[100];
    int size = 0;

    insertMaxHeap(heap, &size, 15);
    insertMaxHeap(heap, &size, 40);
    insertMaxHeap(heap, &size, 10);
    insertMaxHeap(heap, &size, 50);
    insertMaxHeap(heap, &size, 30);

    displayHeap(heap, size);

    printf("Extracted Max: %d\n", extractMax(heap, &size));
    displayHeap(heap, size);

    return 0;
}
