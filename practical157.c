/* Practical 157: Write a function that returns the number of digits in a positive integer. */
#include <stdio.h>
int digits(unsigned long n) {
    int c=1;
    while(n>=10) {
        n/=10;
        c++;
    }
    return c;
}
int main(void) {
    unsigned long n;
    scanf("%lu",&n);
    printf("Digits = %d\n",digits(n));
    return 0;
}
