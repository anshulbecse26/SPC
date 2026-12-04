#include <stdio.h>
int main() {
    int n, arr[100], key, found = -1;
    printf("Number of elements: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Element to search: ");
    scanf("%d", &key);
    for (int i = 0; i < n; i++)
        if (arr[i] == key) { found = i; break; }
    if (found >= 0) printf("Found at index %d\n", found);
    else printf("Not found\n");
    return 0;
}
