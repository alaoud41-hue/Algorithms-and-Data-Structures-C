#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int isPalindrome(char w[], int st, int end) {
    if (st >= end) {
        return 1;
    }
    if (w[st] != w[end]) {
        return 0;
    }
    return isPalindrome(w, st + 1, end - 1);
}

int main() {
    char w[50];
    printf("Enter a word: ");
    scanf("%s", w);

    int len = strlen(w);
    if (isPalindrome(w, 0, len - 1)) {
        printf("The word '%s' is a palindrome.\n", w);
    } else {
        printf("The word '%s' is not a palindrome.\n", w);
    }

    return 0;
}
