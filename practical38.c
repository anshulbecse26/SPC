#include <stdio.h>

double power(double base, int exp) {
    double result = 1;
    int e = exp < 0 ? -exp : exp;
    for (int i = 0; i < e; i++) result *= base;
    return exp < 0 ? 1 / result : result;
}

int main() {
    double b;
    int e;
    printf("Enter base and exponent: ");
    scanf("%lf %d", &b, &e);
    printf("%.2f ^ %d = %.4f\n", b, e, power(b, e));
    return 0;
}
