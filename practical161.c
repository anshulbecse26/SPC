/* Practical 161: Write a function that returns the maximum of four integers using pairwise comparisons. */
#include <stdio.h>
int max2(int a,int b) {
    return a>b?a:b;
}
 int main(void) {
    int a,b,c,d;
    scanf("%d%d%d%d",&a,&b,&c,&d);
    printf("Maximum = %d\n",max2(max2(a,b),max2(c,d)));
    return 0;
}
