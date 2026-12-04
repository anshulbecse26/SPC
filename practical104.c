/* Practical 104: Find the quotient and remainder for two positive integers and verify the identity dividend = divisor × quotient + remainder. */
#include <stdio.h>
int main(void) {
    int a,b;
    printf("Two positive integers: ");
    if(scanf("%d%d",&a,&b)!=2||a<=0||b<=0)return 1;
    int q=a/b,r=a%b;
    printf("quotient=%d remainder=%d; check: %d*%d+%d=%d\n",q,r,b,q,r,b*q+r);
    return 0;
}
