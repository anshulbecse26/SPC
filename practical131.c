/* Practical 131: Print all factors of a number in ascending order and count the number of factors. */
#include <stdio.h>
int main(void) {
    int n,count=0;
    printf("Positive integer: ");
    if(scanf("%d",&n)!=1||n<=0)return 1;
    printf("Factors: ");
    for(int i=1; i<=n; i++)if(n%i==0) {
        printf("%d ",i);
        count++;
    }
    printf("\nCount = %d\n",count);
    return 0;
}
