/* Practical 92: Read a hexadecimal integer and print its decimal, octal, and hexadecimal representations. */
#include <stdio.h>
int main(void) {
    unsigned int n;
    printf("Enter hexadecimal integer (e.g. 2A): ");
    if(scanf("%x",&n)!=1)return 1;
    printf("Decimal: %u\nOctal: %o\nHexadecimal: %X\n",n,n,n);
    return 0;
}
