#include <stdio.h>
int main() {
    int r, c, A[10][10];
    printf("Rows and columns: ");
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);

    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++) sum += A[i][j];
        printf("Sum of row %d = %d\n", i + 1, sum);
    }
    for (int j = 0; j < c; j++) {
        int sum = 0;
        for (int i = 0; i < r; i++) sum += A[i][j];
        printf("Sum of column %d = %d\n", j + 1, sum);
    }
    return 0;
}
