/* Practical 187: Find the largest element in each row of a matrix. */
#include <stdio.h>
int main(void) {
    int r,c,a[20][20];
    scanf("%d%d",&r,&c);
    if(r<1||r>20||c<1||c>20)return 1;
    for(int i=0; i<r; i++)for(int j=0; j<c; j++)scanf("%d",&a[i][j]);
    for(int i=0; i<r; i++) {
        int m=a[i][0];
        for(int j=1; j<c; j++)if(a[i][j]>m)m=a[i][j];
        printf("Row %d max = %d\n",i+1,m);
    }
    return 0;
}
