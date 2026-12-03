#include <stdio.h>
int main() {
    int n, temp, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (temp = n; temp > 0; temp /= 10)
        rev = rev * 10 + temp % 10;
    printf("%d is %sa palindrome\n", n, rev == n ? "" : "not ");
    return 0;
}
