#include <stdio.h>
int main() {
    int n, A[10][10], identity = 1, symmetric = 1;
    printf("Order of square matrix: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) scanf("%d", &A[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && A[i][j] != 1) identity = 0;
            if (i != j && A[i][j] != 0) identity = 0;
            if (A[i][j] != A[j][i]) symmetric = 0;
        }
    }
    printf("Identity matrix: %s\n", identity ? "Yes" : "No");
    printf("Symmetric matrix: %s\n", symmetric ? "Yes" : "No");
    return 0;
}
