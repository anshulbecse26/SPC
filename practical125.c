/* Practical 125: Count the number of zero digits in an integer, including numbers ending in zeroes. */
#include <stdio.h>
int main(void) {
    long n;
    int z=0;
    printf("Integer: ");
    if(scanf("%ld",&n)!=1)return 1;
    if(n==0)z=1;
    while(n) {
        if(n%10==0)z++;
        n/=10;
    }
    printf("Zero digits = %d\n",z);
    return 0;
}
