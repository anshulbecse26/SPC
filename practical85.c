/* Practical 85: Read a date as day, month, and year and display it in three different formats. */
#include <stdio.h>
int main(void) {
    int d,m,y;
    printf("Enter day month year: ");
    if(scanf("%d%d%d",&d,&m,&y)!=3)return 1;
    printf("%02d/%02d/%04d\n%04d-%02d-%02d\n%d %d %d\n",d,m,y,y,m,d,d,m,y);
    return 0;
}
