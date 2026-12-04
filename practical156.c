/* Practical 156: Write a function that returns the greatest common divisor of two integers using an iterative algorithm. */
#include <stdio.h>
int gcd(int a,int b) {
    while(b) {
        int t=a%b;
        a=b;
        b=t;
    }
    return a<0?-a:a;
}
int main(void) {
    int a,b;
    scanf("%d%d",&a,&b);
    printf("GCD = %d\n",gcd(a,b));
    return 0;
}
