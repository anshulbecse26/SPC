/* Practical 100: Use explicit casts to calculate the percentage from obtained marks and total marks without losing the fractional part. */
#include <stdio.h>
int main(void) {
    double got,total;
    printf("Obtained and total marks: ");
    if(scanf("%lf%lf",&got,&total)!=2||total<=0)return 1;
    printf("Percentage = %.2f%%\n",(double)got/total*100);
    return 0;
}
