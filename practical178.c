/* Practical 178: Move all zero values to the end of an array while preserving the order of nonzero values. */
#include <stdio.h>
int main(void) {
    int n,a[100],k=0;
    scanf("%d",&n);
    if(n<0||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)if(a[i])a[k++]=a[i];
    while(k<n)a[k++]=0;
    for(int i=0; i<n; i++)printf("%d ",a[i]);
    puts("");
    return 0;
}
