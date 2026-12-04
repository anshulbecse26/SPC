/* Practical 127: Check whether a number is a palindrome in base 2 by examining its binary representation. */
#include <stdio.h>
int main(void) {
    unsigned int n,x,r=0;
    printf("Non-negative integer: ");
    if(scanf("%u",&n)!=1)return 1;
    x=n;
    do {
        r=(r<<1)|(x&1u);
        x>>=1;
    }
    while(x);
    printf("Binary representation is %sa palindrome\n",r==n?"":"not ");
    return 0;
}
