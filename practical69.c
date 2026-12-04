#include <stdio.h>
int main() {
    int r, c, A[10][10];
    printf("Rows and columns: ");
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);
    printf("Transpose:\n");
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) printf("%4d", A[i][j]);
        printf("\n");
    }
    return 0;
}
