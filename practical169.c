/* Practical 169: Write a recursive function to find the greatest common divisor using Euclid's algorithm. */
#include <stdio.h>
int gcd(int a,int b) {
    return b==0?a:gcd(b,a%b);
}
int main(void) {
    int a,b;
    scanf("%d%d",&a,&b);
    printf("GCD = %d\n",gcd(a,b));
    return 0;
}
