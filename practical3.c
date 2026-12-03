#include <stdio.h>
int main() {
    int a = 10, b = 20, temp;
    printf("Before: a=%d b=%d\n", a, b);

    // With a temporary variable
    temp = a; a = b; b = temp;
    printf("With temp: a=%d b=%d\n", a, b);

    // Without a temporary variable
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Without temp: a=%d b=%d\n", a, b);
    return 0;
}
