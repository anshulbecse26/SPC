/* Practical 124: Find the product of the digits of a positive integer. */
#include <stdio.h>
int main(void) {
    long n;
    int p=1;
    printf("Positive integer: ");
    if(scanf("%ld",&n)!=1||n<0)return 1;
    if(n==0)p=0;
    while(n) {
        p*=n%10;
        n/=10;
    }
    printf("Digit product = %d\n",p);
    return 0;
}
