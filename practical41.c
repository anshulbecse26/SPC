#include <stdio.h>

int sumArray(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return sum;
}

int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > max) max = arr[i];
    return max;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {4, 9, 2, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Array: ");
    printArray(arr, n);
    printf("Sum = %d\n", sumArray(arr, n));
    printf("Max = %d\n", findMax(arr, n));
    return 0;
}
