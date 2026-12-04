/* Practical 134: Estimate the value of e using the sum of the first N terms of its series. */
#include <stdio.h>
int main(void) {
    int n;
    double sum=1,term=1;
    printf("Number of terms (>=1): ");
    if(scanf("%d",&n)!=1||n<1)return 1;
    for(int i=1; i<n; i++) {
        term/=i;
        sum+=term;
    }
    printf("e estimate = %.12f\n",sum);
    return 0;
}
