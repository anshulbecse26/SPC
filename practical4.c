#include <stdio.h>
#include <math.h>
#define PI 3.14159

int main() {
    float r, l, w, a, b, c, s;

    printf("Circle radius: ");
    scanf("%f", &r);
    printf("Area = %.2f, Circumference = %.2f\n", PI * r * r, 2 * PI * r);

    printf("Rectangle length and width: ");
    scanf("%f %f", &l, &w);
    printf("Area = %.2f, Perimeter = %.2f\n", l * w, 2 * (l + w));

    printf("Triangle sides a b c: ");
    scanf("%f %f %f", &a, &b, &c);
    s = (a + b + c) / 2;   // Heron's formula
    printf("Area = %.2f, Perimeter = %.2f\n", sqrt(s * (s - a) * (s - b) * (s - c)), a + b + c);
    return 0;
}
