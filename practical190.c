/* Practical 190: Create a jagged set of row lengths in a fixed 2D array and print only the valid elements of each row. */
#include <stdio.h>
int main(void) {
    int a[10][10],r;
    printf("Number of rows (1-10): ");
    if(scanf("%d",&r)!=1||r<1||r>10)return 1;
    for(int i=0; i<r; i++) {
        int len;
        printf("Length of row %d (1-10): ",i+1);
        if(scanf("%d",&len)!=1||len<1||len>10)return 1;
        for(int j=0; j<len; j++)scanf("%d",&a[i][j]);
        a[i][9]=len;
    }
    for(int i=0; i<r; i++) {
        int len=a[i][9];
        for(int j=0; j<len; j++)printf("%d ",a[i][j]);
        puts("");
    }
    return 0;
}
