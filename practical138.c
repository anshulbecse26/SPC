/* Practical 138: Convert a decimal integer to binary using repeated division and print the bits in the correct order. */
#include <stdio.h>
int main(void) {
    unsigned int n,b[32];
    int k=0;
    printf("Non-negative integer: ");
    if(scanf("%u",&n)!=1)return 1;
    do {
        b[k++]=n%2;
        n/=2;
    }
    while(n);
    while(k)printf("%u",b[--k]);
    puts("");
    return 0;
}
