/* Practical 184: Add the elements of the main diagonal and the secondary diagonal of a square matrix, counting the center only once in a combined total. */
#include <stdio.h>
int main(void) {
    int n,a[20][20],sum=0;
    scanf("%d",&n);
    if(n<1||n>20)return 1;
    for(int i=0; i<n; i++)for(int j=0; j<n; j++)scanf("%d",&a[i][j]);
    for(int i=0; i<n; i++) {
        sum+=a[i][i];
        if(i!=n-1-i)sum+=a[i][n-1-i];
    }
    printf("Combined diagonal sum = %d\n",sum);
    return 0;
}
