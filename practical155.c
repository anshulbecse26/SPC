/* Practical 155: Print a checkerboard pattern of plus and minus symbols for user-entered rows and columns. */
#include <stdio.h>
int main(void) {
    int r,c;
    scanf("%d%d",&r,&c);
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++)printf("%c ",(i+j)%2?'-':'+');
        puts("");
    }
    return 0;
}
