/* Practical 150: Print a descending number triangle where each row begins at its row number. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int j=i; j>=1; j--)printf("%d ",j);
        puts("");
    }
    return 0;
}
