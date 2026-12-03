#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int n, lo, hi;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPrime(n) ? "prime" : "not prime");

    printf("Enter range (low high): ");
    scanf("%d %d", &lo, &hi);
    printf("Primes: ");
    for (int i = lo; i <= hi; i++)
        if (isPrime(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
