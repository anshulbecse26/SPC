#include <stdio.h>
int main() {
    int n, A[10][10], main_d = 0, sec_d = 0;
    printf("Order of square matrix: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &A[i][j]);
    for (int i = 0; i < n; i++) {
        main_d += A[i][i];
        sec_d += A[i][n - 1 - i];
    }
    printf("Main diagonal sum = %d\nSecondary diagonal sum = %d\n", main_d, sec_d);
    return 0;
}
