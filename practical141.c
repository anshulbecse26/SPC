/* Practical 141: Find and print all pairs of amicable numbers below a user-entered limit. */
#include <stdio.h>
int sumdiv(int n) {
    int s=0;
    for(int i=1; i<=n/2; i++)if(n%i==0)s+=i;
    return s;
}
int main(void) {
    int limit;
    printf("Upper limit: ");
    if(scanf("%d",&limit)!=1||limit<2)return 1;
    for(int a=2; a<limit; a++) {
        int b=sumdiv(a);
        if(b>a&&b<limit&&sumdiv(b)==a)printf("(%d, %d)\n",a,b);
    }
    return 0;
}
