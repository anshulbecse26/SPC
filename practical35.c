#include <stdio.h>
int main() {
    int n = 5;

    printf("Number pattern 1:\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }

    printf("\nNumber pattern 2:\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) printf("%d ", i);
        printf("\n");
    }

    printf("\nAlphabet pattern 1:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) printf("%c ", 'A' + j);
        printf("\n");
    }

    printf("\nAlphabet pattern 2:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) printf("%c ", 'A' + i);
        printf("\n");
    }
    return 0;
}
