/* Practical 189: Interchange two rows of a matrix selected by the user. */
#include <stdio.h>
int main(void) {
    int r,c,a[20][20],x,y;
    scanf("%d%d",&r,&c);
    if(r<1||r>20||c<1||c>20)return 1;
    for(int i=0; i<r; i++)for(int j=0; j<c; j++)scanf("%d",&a[i][j]);
    scanf("%d%d",&x,&y);
    if(x<0||x>=r||y<0||y>=r)return 1;
    for(int j=0; j<c; j++) {
        int t=a[x][j];
        a[x][j]=a[y][j];
        a[y][j]=t;
    }
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++)printf("%d ",a[i][j]);
        puts("");
    }
    return 0;
}
