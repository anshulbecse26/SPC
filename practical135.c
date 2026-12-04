/* Practical 135: Approximate pi using the Leibniz series for a user-entered number of terms. */
#include <stdio.h>
int main(void) {
    long n;
    double s=0;
    printf("Terms: ");
    if(scanf("%ld",&n)!=1||n<1)return 1;
    for(long i=0; i<n; i++)s+=(i%2? -1.0:1.0)/(2*i+1);
    printf("Pi estimate = %.12f\n",4*s);
    return 0;
}
