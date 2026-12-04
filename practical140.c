/* Practical 140: Print all three-digit Armstrong numbers in a user-specified range. */
#include <stdio.h>
int main(void) {
    int lo,hi;
    printf("Range: ");
    if(scanf("%d%d",&lo,&hi)!=2)return 1;
    for(int n=lo; n<=hi; n++) {
        int x=n,s=0;
        while(x>0) {
            int d=x%10;
            s+=d*d*d;
            x/=10;
        }
        if(n>=0&&s==n)printf("%d ",n);
    }
    puts("");
    return 0;
}
