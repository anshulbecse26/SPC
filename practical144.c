/* Practical 144: Print an inverted right triangle of stars for a user-entered number of rows. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=n; i>0; i--) {
        for(int j=0; j<i; j++)printf("* ");
        puts("");
    }
    return 0;
}
