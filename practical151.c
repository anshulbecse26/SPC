/* Practical 151: Print a binary triangle in which each row alternates 0 and 1. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int j=0; j<i; j++)printf("%d ",(i+j)%2);
        puts("");
    }
    return 0;
}
