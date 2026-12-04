/* Practical 167: Write a recursive function that counts the number of digits in a non-negative integer. */
#include <stdio.h>
int digits(unsigned n) {
    return n<10?1:1+digits(n/10);
}
int main(void) {
    unsigned n;
    scanf("%u",&n);
    printf("Digits = %d\n",digits(n));
    return 0;
}
