/* Practical 154: Print a multiplication table grid from 1 through N with aligned columns. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++)printf("%4d",i*j);
        puts("");
    }
    return 0;
}
