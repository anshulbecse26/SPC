#include <stdio.h>
int main() {
    int r, c, A[10][10];
    printf("Rows and columns: ");
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &A[i][j]);

    int top = 0, bottom = r - 1, left = 0, right = c - 1;
    printf("Spiral order: ");
    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) printf("%d ", A[top][j]);
        top++;
        for (int i = top; i <= bottom; i++) printf("%d ", A[i][right]);
        right--;
        if (top <= bottom) {
            for (int j = right; j >= left; j--) printf("%d ", A[bottom][j]);
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) printf("%d ", A[i][left]);
            left++;
        }
    }
    printf("\n");
    return 0;
}
