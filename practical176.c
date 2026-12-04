/* Practical 176: Rotate an array to the left by K positions, where K is provided by the user. */
#include <stdio.h>
int main(void) {
    int n,k,a[100],t[100];
    scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    k=(k%n+n)%n;
    for(int i=0; i<n; i++)t[i]=a[(i+k)%n];
    for(int i=0; i<n; i++)printf("%d ",t[i]);
    puts("");
    return 0;
}
