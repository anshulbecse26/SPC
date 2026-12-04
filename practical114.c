/* Practical 114: Use a switch statement to convert a month number into its month name and number of days, accounting for February separately. */
#include <stdio.h>
int main(void) {
    int m,y;
    printf("Month (1-12) and year: ");
    if(scanf("%d%d",&m,&y)!=2)return 1;
    const char*n[]= {
        "January","February","March","April","May","June","July","August","September","October","November","December"
    };
    int d[]= {
        31,28,31,30,31,30,31,31,30,31,30,31
    };
    if(m<1||m>12) {
        puts("Invalid month");
        return 1;
    }
    if(m==2&&y%400==0||(m==2&&y%4==0&&y%100!=0))d[1]=29;
    printf("%s has %d days\n",n[m-1],d[m-1]);
    return 0;
}
