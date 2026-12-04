/* Practical 180: Find all pairs in an array whose sum equals a user-entered target. */
#include <stdio.h>
int main(void) {
    int n,a[100],target;
    scanf("%d",&n);
    if(n<0||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&target);
    for(int i=0; i<n; i++)for(int j=i+1; j<n; j++)if(a[i]+a[j]==target)printf("(%d,%d)\n",a[i],a[j]);
    return 0;
}
