/* Practical 139: Convert a binary number entered as digits into its decimal value, rejecting digits other than 0 and 1. */
#include <stdio.h>
int main(void) {
    unsigned long long x,v=0;
    printf("Binary digits: ");
    if(scanf("%llu",&x)!=1)return 1;
    if(x==0) {
        puts("Decimal = 0");
        return 0;
    }
    unsigned long long p=1;
    while(x) {
        int d=x%10;
        if(d>1) {
            puts("Invalid binary digit");
            return 1;
        }
        v+=d*p;
        p*=2;
        x/=10;
    }
    printf("Decimal = %llu\n",v);
    return 0;
}
