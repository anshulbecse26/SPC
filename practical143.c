/* Practical 143: Use continue to skip numbers divisible by a chosen value while printing a range. */
#include <stdio.h>
int main(void) {
    int a,b,d;
    printf("Start end skip-divisor: ");
    if(scanf("%d%d%d",&a,&b,&d)!=3||d==0)return 1;
    for(int i=a; i<=b; i++) {
        if(i%d==0)continue;
        printf("%d ",i);
    }
    puts("");
    return 0;
}
