/* Practical 197: Add two time durations represented by hours, minutes, and seconds using a structure and normalize the result. */
#include <stdio.h>
typedef struct {
    long h,m,s;
}
Time;
int main(void) {
    Time a,b,c;
    printf("First duration h m s: ");
    scanf("%ld%ld%ld",&a.h,&a.m,&a.s);
    printf("Second duration h m s: ");
    scanf("%ld%ld%ld",&b.h,&b.m,&b.s);
    long total=(a.h*3600+a.m*60+a.s)+(b.h*3600+b.m*60+b.s);
    c.h=total/3600;
    c.m=(total%3600)/60;
    c.s=total%60;
    printf("Sum %02ld:%02ld:%02ld\n",c.h,c.m,c.s);
    return 0;
}
