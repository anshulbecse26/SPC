/* Practical 110: Determine whether a year is a leap year and also validate whether the year input is positive. */
#include <stdio.h>
int main(void) {
    int y;
    printf("Year: ");
    if(scanf("%d",&y)!=1)return 1;
    if(y<=0)puts("Year must be positive");
    else puts((y%400==0||(y%4==0&&y%100!=0))?"Leap year":"Not a leap year");
    return 0;
}
