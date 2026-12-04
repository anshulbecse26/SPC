/* Practical 126: Check whether a number is a Harshad number by comparing it with the sum of its digits. */
#include <stdio.h>
int main(void) {
    int n,t,s=0;
    printf("Positive integer: ");
    if(scanf("%d",&n)!=1||n<=0)return 1;
    for(t=n; t; t/=10)s+=t%10;
    printf("%s\n",n%s==0?"Harshad number":"Not a Harshad number");
    return 0;
}
