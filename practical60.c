#include <stdio.h>
int main() {
    int arr[100] = {10, 20, 30, 40, 50}, n = 5, pos, val;

    // Insert
    printf("Insert value and position (0-%d): ", n);
    scanf("%d %d", &val, &pos);
    if (pos < 0 || pos > n) {
        printf("Invalid position\n");
    } else {
        for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
        arr[pos] = val;
        n++;
    }
    printf("After insert: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);

    // Delete
    printf("\nDelete position (0-%d): ", n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= n) {
        printf("Invalid position\n");
    } else {
        for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
        n--;
    }
    printf("After delete: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
