#include <stdio.h>
#include <limits.h>
int main() {
    int n, arr[100];
    printf("Number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int first = INT_MIN, second = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }
    if (second == INT_MIN) printf("No second largest element\n");
    else printf("Second largest = %d\n", second);
    return 0;
}
