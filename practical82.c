/* Practical 82: Demonstrate the difference between a macro constant and a const variable by printing both values. */
#include <stdio.h>
#define TAX_RATE 0.18
int main(void)  {
 const double rate=0.18;
 printf("Macro constant: %.2f\\nConst variable: %.2f\\n",(double)TAX_RATE,rate);
 return 0;
}
