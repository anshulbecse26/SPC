/* Practical 133: Print a table of a number, its square, and its cube for values from 1 through N. */
#include <stdio.h>
int main(void) {
    int n;
    printf("N: ");
    if(scanf("%d",&n)!=1||n<1)return 1;
    puts("n\tsquare\tcube");
    for(int i=1; i<=n; i++)printf("%d\t%lld\t%lld\n",i,(long long)i*i,(long long)i*i*i);
    return 0;
}
