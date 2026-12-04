/* Practical 198: Represent a complex number with a structure and write functions to add and subtract two complex values. */
#include <stdio.h>

typedef struct {
    double real;
    double imaginary;
} Complex;

Complex add(Complex first, Complex second) {
    Complex result;
    result.real = first.real + second.real;
    result.imaginary = first.imaginary + second.imaginary;
    return result;
}

Complex subtract(Complex first, Complex second) {
    Complex result;
    result.real = first.real - second.real;
    result.imaginary = first.imaginary - second.imaginary;
    return result;
}

void print_complex(Complex value) {
    printf("%.2f %+.2fi\n", value.real, value.imaginary);
}

int main(void) {
    Complex first, second, result;

    printf("Enter real and imaginary parts of the first number: ");
    if (scanf("%lf %lf", &first.real, &first.imaginary) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter real and imaginary parts of the second number: ");
    if (scanf("%lf %lf", &second.real, &second.imaginary) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    result = add(first, second);
    printf("Sum: ");
    print_complex(result);

    result = subtract(first, second);
    printf("Difference: ");
    print_complex(result);

    return 0;
}
