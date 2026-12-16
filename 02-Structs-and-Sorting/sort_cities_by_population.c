#include <stdio.h>
#include <stdlib.h>

#define MAX 200

struct city {
    char name[50];
    int pop;
};

int main() {
    struct city cities[MAX], temp;
    int i, j, n;

    printf("Enter the number of cities: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Write the name of city %d: ", i + 1);
        scanf("%s", cities[i].name);
        printf("Write the population number of city %d: ", i + 1);
        scanf("%d", &cities[i].pop);
    }

    // Selection sort based on population
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (cities[i].pop > cities[j].pop) {
                temp = cities[i];
                cities[i] = cities[j];
                cities[j] = temp;
            }
        }
    }

    printf("\n--- Cities Sorted by Population ---\n");
    for (i = 0; i < n; i++) {
        printf("%s - Population: %d\n", cities[i].name, cities[i].pop);
    }

    return 0;
}
