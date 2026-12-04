/* Practical 130: Find the least common multiple of three positive integers using a helper function or repeated multiples. */
#include <stdio.h>
long long gcd(long long a,long long b) {
    while(b) {
        long long t=a%b;
        a=b;
        b=t;
    }
    return a;
}
long long lcm(long long a,long long b) {
    return a/gcd(a,b)*b;
}
int main(void) {
    long long a,b,c;
    printf("Three positive integers: ");
    if(scanf("%lld%lld%lld",&a,&b,&c)!=3||a<=0||b<=0||c<=0)return 1;
    printf("LCM = %lld\n",lcm(lcm(a,b),c));
    return 0;
}
