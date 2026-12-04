/* Practical 181: Check whether an array is a palindrome. */
#include <stdio.h>
int main(void) {
    int n,a[100],ok=1;
    scanf("%d",&n);
    if(n<0||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n/2; i++)if(a[i]!=a[n-1-i])ok=0;
    puts(ok?"Palindrome array":"Not a palindrome array");
    return 0;
}
