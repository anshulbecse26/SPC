/* Practical 174: Count the frequency of every distinct value in an integer array. */
#include <stdio.h>
int main(void) {
    int n,a[100],used[100]= {
        0
    };
    scanf("%d",&n);
    if(n<1||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)if(!used[i]) {
        int c=1;
        for(int j=i+1; j<n; j++)if(a[j]==a[i]) {
            c++;
            used[j]=1;
        }
        printf("%d: %d\n",a[i],c);
    }
    return 0;
}
