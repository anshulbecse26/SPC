/* Practical 188: Find the saddle point, if any, in a matrix by checking row and column extrema. */
#include <stdio.h>
int main(void) {
    int r,c,a[20][20],found=0;
    scanf("%d%d",&r,&c);
    if(r<1||r>20||c<1||c>20)return 1;
    for(int i=0; i<r; i++)for(int j=0; j<c; j++)scanf("%d",&a[i][j]);
    for(int i=0; i<r; i++)for(int j=0; j<c; j++) {
        int rowmin=1,colmax=1;
        for(int k=0; k<c; k++)if(a[i][k]<a[i][j])rowmin=0;
        for(int k=0; k<r; k++)if(a[k][j]>a[i][j])colmax=0;
        if(rowmin&&colmax) {
            printf("Saddle point %d at (%d,%d)\n",a[i][j],i,j);
            found=1;
        }
    }
    if(!found)puts("No saddle point");
    return 0;
}
