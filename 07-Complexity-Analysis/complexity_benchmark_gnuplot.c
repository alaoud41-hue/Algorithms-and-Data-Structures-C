#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// 1. Sum of a 1D array - O(n)
long long array_sum(int T[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += T[i];
    }
    return sum;
}

// 1(b). Sum of a 2D square matrix - O(n^2)
long long matrix_sum(int **M, int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sum += M[i][j];
        }
    }
    return sum;
}

// 2. Binary search in a sorted array - O(log n)
int value_exists(int T[], int n, int val) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (T[mid] == val) {
            return 1;
        } else if (T[mid] < val) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return 0;
}

// 3. Count occurrences of a value in a sorted array
int count_occurrences(int T[], int n, int val) {
    int left = 0, right = n - 1, pos = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (T[mid] == val) {
            pos = mid;
            break;
        } else if (T[mid] < val) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (pos == -1) return 0;

    int count = 1;
    int i = pos - 1;
    while (i >= 0 && T[i] == val) { count++; i--; }
    i = pos + 1;
    while (i < n && T[i] == val) { count++; i++; }

    return count;
}

// 4. Length of the longest consecutive (+1) sequence in a sorted array - O(n)
int longest_consecutive_sequence(int T[], int n) {
    if (n == 0) return 0;
    int max_len = 1, current_len = 1;
    for (int i = 1; i < n; i++) {
        if (T[i] == T[i - 1] + 1) {
            current_len++;
            if (current_len > max_len) {
                max_len = current_len;
            }
        } else if (T[i] != T[i - 1]) {
            current_len = 1;
        }
    }
    return max_len;
}

// Helper: Generate a random sorted array
void generate_sorted_array(int T[], int n) {
    T[0] = rand() % 5;
    for (int i = 1; i < n; i++) {
        T[i] = T[i - 1] + (rand() % 3);
    }
}

// Plot benchmark curves using gnuplot
void plot_graph() {
    system("gnuplot -p -e \""
           "set title 'Experimental Complexity Analysis'; "
           "set xlabel 'Array Size (n)'; "
           "set ylabel 'Time (seconds)'; "
           "plot 'temps.txt' using 1:2 with lines title 'Array Sum O(n)', "
           "'temps.txt' using 1:3 with lines title 'Binary Search O(log n)', "
           "'temps.txt' using 1:4 with lines title 'Longest Sequence O(n)'\"");
}

int main() {
    srand(time(NULL));
    FILE *f = fopen("temps.txt", "w");
    if (f == NULL) {
        printf("Error opening output file!\n");
        return 1;
    }

    int sizes[] = {10000, 50000, 100000, 500000, 1000000, 2000000};
    int nb_tests = 6;

    clock_t start, end;
    double t_sum, t_search, t_seq;

    for (int k = 0; k < nb_tests; k++) {
        int n = sizes[k];
        int *T = (int *)malloc(n * sizeof(int));
        if (T == NULL) {
            printf("Memory allocation failed for n = %d\n", n);
            fclose(f);
            return 1;
        }

        generate_sorted_array(T, n);
        int target = T[n / 2];

        start = clock();
        array_sum(T, n);
        end = clock();
        t_sum = ((double)(end - start)) / CLOCKS_PER_SEC;

        start = clock();
        value_exists(T, n, target);
        end = clock();
        t_search = ((double)(end - start)) / CLOCKS_PER_SEC;

        start = clock();
        longest_consecutive_sequence(T, n);
        end = clock();
        t_seq = ((double)(end - start)) / CLOCKS_PER_SEC;

        fprintf(f, "%d %f %f %f\n", n, t_sum, t_search, t_seq);
        printf("Size n = %d completed.\n", n);

        free(T);
    }

    fclose(f);
    plot_graph();
    return 0;
}
