#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char fname[50];
    char lname[50];
    int age;
} person;

int main() {
    int i;
    person pr[2];
    person *p, *y;

    for (i = 0; i < 2; i++) {
        printf("Enter first name of person %d: ", i + 1);
        scanf("%s", pr[i].fname);
        printf("Enter last name of person %d: ", i + 1);
        scanf("%s", pr[i].lname);
        printf("Enter age of person %d: ", i + 1);
        scanf("%d", &pr[i].age);
    }

    p = pr;
    if (p->age > (p + 1)->age) {
        y = p + 1;
    } else {
        y = p;
    }

    printf("The youngest person is %s %s (Age: %d)\n", y->fname, y->lname, y->age);

    return 0;
}
