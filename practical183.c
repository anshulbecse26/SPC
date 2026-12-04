/* Practical 183: Sort an array of student marks in descending order using a sorting method of your choice. */
#include <stdio.h>
int main(void) {
    int n,a[100];
    scanf("%d",&n);
    if(n<0||n>100)return 1;
    for(int i=0; i<n; i++)scanf("%d",&a[i]);
    for(int i=0; i<n; i++)for(int j=i+1; j<n; j++)if(a[j]>a[i]) {
        int t=a[i];
        a[i]=a[j];
        a[j]=t;
    }
    for(int i=0; i<n; i++)printf("%d ",a[i]);
    puts("");
    return 0;
}
