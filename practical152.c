/* Practical 152: Print an alphabet triangle that starts each row from the letter A and grows by one letter per row. */
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d",&n);
    for(int i=1; i<=n; i++) {
        for(int j=0; j<i; j++)printf("%c ",'A'+j%26);
        puts("");
    }
    return 0;
}
