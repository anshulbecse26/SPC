#include <stdio.h>
int main() {
    int r1, c1, r2, c2, A[10][10], B[10][10], C[10][10] = {0};
    printf("Rows and columns of A: ");
    scanf("%d %d", &r1, &c1);
    printf("Rows and columns of B: ");
    scanf("%d %d", &r2, &c2);
    if (c1 != r2) {
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;
    }
    printf("Matrix A:\n");
    for (int i = 0; i < r1; i++) for (int j = 0; j < c1; j++) scanf("%d", &A[i][j]);
    printf("Matrix B:\n");
    for (int i = 0; i < r2; i++) for (int j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                C[i][j] += A[i][k] * B[k][j];

    printf("A x B:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) printf("%4d", C[i][j]);
        printf("\n");
    }
    return 0;
}
