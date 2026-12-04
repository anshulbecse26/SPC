/* Practical 200: Use an enum to represent weekdays and print whether an entered day is a weekday or weekend. */
#include <stdio.h>
typedef enum {
    MON=1,TUE,WED,THU,FRI,SAT,SUN
}
Day;
int main(void) {
    int d;
    scanf("%d",&d);
    if(d<1||d>7) {
        puts("Invalid day");
        return 1;
    }
    puts(d==SAT||d==SUN?"Weekend":"Weekday");
    return 0;
}
