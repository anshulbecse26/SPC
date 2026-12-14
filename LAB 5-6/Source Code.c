#include <stdio.h> // Header file for input and output

#define PI 3.14 // Macro to define a constant
#define NUM 10     // Macro to define a number

int main()
{
   int radius = 5;
   float area;

  // Calculate area of circle
  area = PI * radius * radius;

  printf("Value of PI = %.2f\n", PI);
  printf("Number = %d\n", NUM);
  printf("Radius = %d\n", radius);
  printf("Area of circle = %.2f\n", area);

  /*
    This is a multi-line comment.
    Comments are ignored by the compiler.
  */

  return 0;
}
