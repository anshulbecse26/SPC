#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Perfect: sum of proper divisors equals the number
    for (int i = 1; i < n; i++)
        if (n % i == 0) sum += i;
    printf("%d is %sa perfect number\n", n, (sum == n && n > 0) ? "" : "not ");

    // Strong: sum of factorials of digits equals the number
    int temp = n, total = 0;
    while (temp > 0) {
        int d = temp % 10, f = 1;
        for (int i = 2; i <= d; i++) f *= i;
        total += f;
        temp /= 10;
    }
    printf("%d is %sa strong number\n", n, total == n ? "" : "not ");
    return 0;
}
