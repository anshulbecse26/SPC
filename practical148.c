/* Practical 148: Print a diamond outline using stars, with the upper-half height entered by the user. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int s=0; s<n-i; s++)putchar(' ');
        for(int j=1; j<=2*i-1; j++)putchar(j==1||j==2*i-1?'*':' ');
        puts("");
    }
    for(int i=n-1; i>0; i--) {
        for(int s=0; s<n-i; s++)putchar(' ');
        for(int j=1; j<=2*i-1; j++)putchar(j==1||j==2*i-1?'*':' ');
        puts("");
    }
    return 0;
}
