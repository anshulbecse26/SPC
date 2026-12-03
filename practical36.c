#include <stdio.h>

float add(float a, float b)      { return a + b; }
float subtract(float a, float b) { return a - b; }
float multiply(float a, float b) { return a * b; }
float divide(float a, float b)   { return a / b; }

int main() {
    float a, b;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Add      = %.2f\n", add(a, b));
    printf("Subtract = %.2f\n", subtract(a, b));
    printf("Multiply = %.2f\n", multiply(a, b));
    if (b != 0) printf("Divide   = %.2f\n", divide(a, b));
    else printf("Cannot divide by zero\n");
    return 0;
}
