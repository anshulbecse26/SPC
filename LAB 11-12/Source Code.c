#include <stdio.h>

int main()
{
   int a = 10;
   float b = 5.5;
   char c = 'A';
   double d = 12.34567;

  short int s = 20;
  long int l = 123456;
  unsigned int u = 50;

  printf("DATA TYPES AND THEIR SIZES\n");

  printf("Size of int = %zu bytes\n", sizeof(a));
  printf("Size of float = %zu bytes\n", sizeof(b));
  printf("Size of char = %zu byte\n", sizeof(c));
  printf("Size of double = %zu bytes\n", sizeof(d));

  printf("\nTYPE MODIFIERS AND THEIR SIZES\n");

  printf("Size of short int = %zu bytes\n", sizeof(s));
  printf("Size of long int = %zu bytes\n", sizeof(l));
  printf("Size of unsigned int = %zu bytes\n", sizeof(u));

  printf("\nARITHMETIC OPERATIONS\n");

  printf("Addition = %.2f\n", a + b);
  printf("Subtraction = %.2f\n", a - b);



    printf("Multiplication = %.2f\n", a * b);
    printf("Division = %.2f\n", a / b);

    return 0;
}
