/* Practical 136: Calculate the sum 1 + 1/2 + 1/3 + ... + 1/N using floating-point arithmetic. */
#include <stdio.h>
int main(void) {
    int n;
    double s=0;
    printf("N: ");
    if(scanf("%d",&n)!=1||n<1)return 1;
    for(int i=1; i<=n; i++)s+=1.0/i;
    printf("Sum = %.8f\n",s);
    return 0;
}
