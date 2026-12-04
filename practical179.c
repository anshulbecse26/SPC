/* Practical 179: Find the missing value from an array containing distinct integers from 1 through N with one value absent. */
#include <stdio.h>
int main(void) {
    int n,x,sum=0;
    scanf("%d",&n);
    if(n<1)return 1;
    for(int i=0; i<n-1; i++) {
        scanf("%d",&x);
        sum+=x;
    }
    printf("Missing = %d\n",n*(n+1)/2-sum);
    return 0;
}
