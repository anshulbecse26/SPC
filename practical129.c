/* Practical 129: Generate the first N terms of the Lucas sequence using iteration. */
#include <stdio.h>
int main(void) {
    int n;
    long long a=2,b=1,c;
    printf("Terms: ");
    if(scanf("%d",&n)!=1||n<0)return 1;
    for(int i=0; i<n; i++) {
        printf("%lld ",a);
        c=a+b;
        a=b;
        b=c;
    }
    puts("");
    return 0;
}
