#include <stdio.h>

int main()
{
   int a = 10, b = 5, x, y;

  printf("ARITHMETIC OPERATORS\n");
  printf("Addition = %d\n", a + b);
  printf("Subtraction = %d\n", a - b);
  printf("Multiplication = %d\n", a * b);
  printf("Division = %d\n", a / b);
  printf("Modulus = %d\n", a % b);

  printf("\nRELATIONAL OPERATORS\n");
  printf("a > b = %d\n", a > b);
  printf("a < b = %d\n", a < b);
  printf("a == b = %d\n", a == b);
  printf("a != b = %d\n", a != b);
  printf("a >= b = %d\n", a >= b);
  printf("a <= b = %d\n", a <= b);

  printf("\nLOGICAL OPERATORS\n");
  printf("a && b = %d\n", a && b);
  printf("a || b = %d\n", a || b);
  printf("!a = %d\n", !a);

  printf("\nASSIGNMENT OPERATORS\n");
  x = a;
  printf("x = %d\n", x);
  x += b;



    printf("x += b = %d\n", x);
    x -= b;
    printf("x -= b = %d\n", x);
    x *= b;
    printf("x *= b = %d\n", x);
    x /= b;
    printf("x /= b = %d\n", x);

    printf("\nINCREMENT/DECREMENT OPERATORS\n");
    x = 10;
    printf("x++ = %d\n", x++);
    printf("After increment = %d\n", x);
    printf("x-- = %d\n", x--);
    printf("After decrement = %d\n", x);

    printf("\nBITWISE OPERATORS\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
