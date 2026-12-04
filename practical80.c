/* Practical 80: Define a macro that converts Celsius to Fahrenheit and use it to print a small conversion table. */
#include <stdio.h>
#define TO_F(c) ((c) * 9.0 / 5.0 + 32.0)
int main(void)  {
 for(int c=0; c<=100; c+=20) printf("%3d C = %6.2f F\\n",c,TO_F(c));
 return 0;
}
