#include <stdio.h>
int main() {
    int n, arr[100], sum = 0;
    printf("Number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum = %d, Average = %.2f\n", sum, (float)sum / n);
    return 0;
}
