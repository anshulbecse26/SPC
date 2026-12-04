/* Practical 76: Create a program with a user-defined header file containing function declarations and use it from the main source file. */
#include <stdio.h>
static int square(int x)  {
 return x * x;
}
int main(void)  {
 printf("Square of 7 = %d\n", square(7));
 return 0;
}
