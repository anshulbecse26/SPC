/* Practical 170: Write a function that returns both quotient and remainder through pointer parameters. */
#include <stdio.h>
void divrem(int a,int b,int*q,int*r) {
    *q=a/b;
    *r=a%b;
}
int main(void) {
    int a,b,q,r;
    scanf("%d%d",&a,&b);
    if(!b)return 1;
    divrem(a,b,&q,&r);
    printf("quotient=%d remainder=%d\n",q,r);
    return 0;
}
