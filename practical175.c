/* Practical 175: Merge two already sorted integer arrays into a third sorted array. */
#include <stdio.h>
int main(void) {
    int a[100],b[100],c[200],n,m,i=0,j=0,k=0;
    scanf("%d%d",&n,&m);
    if(n<0||m<0||n+m>200)return 1;
    for(int x=0; x<n; x++)scanf("%d",&a[x]);
    for(int x=0; x<m; x++)scanf("%d",&b[x]);
    while(i<n&&j<m)c[k++]=a[i]<b[j]?a[i++]:b[j++];
    while(i<n)c[k++]=a[i++];
    while(j<m)c[k++]=b[j++];
    for(i=0; i<k; i++)printf("%d ",c[i]);
    puts("");
    return 0;
}
