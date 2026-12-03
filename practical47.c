#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) return 1;
    long long half = power(base, exp / 2);
    if (exp % 2 == 0) return half * half;
    return half * half * base;
}

int main() {
    int b, e;
    printf("Enter base and exponent (non-negative): ");
    scanf("%d %d", &b, &e);
    printf("%d ^ %d = %lld\n", b, e, power(b, e));
    return 0;
}
