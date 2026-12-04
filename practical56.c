#include <stdio.h>
int main() {
    int n, arr[100], key;
    printf("Number of elements: ");
    scanf("%d", &n);
    printf("Enter elements in ascending order: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Element to search: ");
    scanf("%d", &key);

    int low = 0, high = n - 1, pos = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) { pos = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (pos >= 0) printf("Found at index %d\n", pos);
    else printf("Not found\n");
    return 0;
}
