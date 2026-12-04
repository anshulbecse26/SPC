/* Practical 177: Rotate an array to the right by one position. */
#include <stdio.h>
int main(void) {
    int n,a[100],last;
    scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    last=a[n-1];
    for(int i=n-1; i>0; i--)a[i]=a[i-1];
    a[0]=last;
    for(int i=0; i<n; i++)printf("%d ",a[i]);
    puts("");
    return 0;
}
