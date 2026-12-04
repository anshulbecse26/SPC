/* Practical 182: Separate an array into even and odd values while preserving the original relative order in each group. */
#include <stdio.h>
int main(void) {
    int n,a[100],b[100],k=0;
    scanf("%d",&n);
    if(n<0||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)if(a[i]%2==0)b[k++]=a[i];
    for(int i=0; i<n; i++)if(a[i]%2)b[k++]=a[i];
    for(int i=0; i<n; i++)printf("%d ",b[i]);
    puts("");
    return 0;
}
