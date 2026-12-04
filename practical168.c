/* Practical 168: Write a recursive function that finds the sum of the first N odd positive integers. */
#include <stdio.h>
long long sumodd(int n) {
    return n<=0?0:2LL*n-1+sumodd(n-1);
}
int main(void) {
    int n;
    scanf("%d",&n);
    printf("Sum = %lld\n",sumodd(n));
    return 0;
}
