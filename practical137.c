/* Practical 137: Find the largest digit and the smallest digit in a positive integer. */
#include <stdio.h>
int main(void) {
    unsigned int n;
    int lo=9,hi=0;
    printf("Non-negative integer: ");
    if(scanf("%u",&n)!=1)return 1;
    do {
        int d=n%10;
        if(d<lo)lo=d;
        if(d>hi)hi=d;
        n/=10;
    }
    while(n);
    printf("Smallest digit=%d Largest digit=%d\n",lo,hi);
    return 0;
}
