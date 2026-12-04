#include <stdio.h>
int main() {
    int r, c, A[10][10], B[10][10];
    printf("Rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Matrix A:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Matrix B:\n");
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &B[i][j]);

    printf("A + B:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%4d", A[i][j] + B[i][j]);
        printf("\n");
    }
    printf("A - B:\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%4d", A[i][j] - B[i][j]);
        printf("\n");
    }
    return 0;
}
