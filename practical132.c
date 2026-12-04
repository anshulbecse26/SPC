/* Practical 132: Determine whether a number is abundant, deficient, or perfect from the sum of its proper divisors. */
#include <stdio.h>
int main(void) {
    int n,s=0;
    printf("Positive integer: ");
    if(scanf("%d",&n)!=1||n<=0)return 1;
    for(int i=1; i<=n/2; i++)if(n%i==0)s+=i;
    printf("%s\n",s==n?"Perfect":s>n?"Abundant":"Deficient");
    return 0;
}
