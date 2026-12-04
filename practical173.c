/* Practical 173: Create a function that accepts an array and returns the index of its first occurrence of a target value. */
#include <stdio.h>
int find(const int a[],int n,int x) {
    for(int i=0; i<n; i++)if(a[i]==x)return i;
    return -1;
}
int main(void) {
    int a[]= {
        4,8,2,8,9
    },x;
    scanf("%d",&x);
    printf("Index = %d\n",find(a,5,x));
    return 0;
}
