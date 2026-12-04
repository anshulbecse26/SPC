/* Practical 191: Define a structure for a date and write a function that prints it in a long-form format. */
#include <stdio.h>
typedef struct {
    int d,m,y;
}
Date;
void print_date(Date x) {
    const char*months[]= {
        "January","February","March","April","May","June","July","August","September","October","November","December"
    };
    if(x.m<1||x.m>12) {
        puts("Invalid date");
        return;
    }
    printf("%s %d, %d\n",months[x.m-1],x.d,x.y);
}
int main(void) {
    Date x;
    scanf("%d%d%d",&x.d,&x.m,&x.y);
    print_date(x);
    return 0;
}
