/* Practical 149: Print a centered pyramid of consecutive odd numbers on successive rows. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int s=0; s<n-i; s++)putchar(' ');
        for(int j=1; j<=2*i-1; j++)printf("%d",j%10);
        puts("");
    }
    return 0;
}
