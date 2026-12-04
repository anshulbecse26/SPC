/* Practical 89: Read a time in hours, minutes, and seconds and display it as HH:MM:SS with leading zeroes. */
#include <stdio.h>
int main(void) {
    int h,m,s;
    printf("Enter hours minutes seconds: ");
    if(scanf("%d%d%d",&h,&m,&s)!=3)return 1;
    if(h<0||m<0||m>59||s<0||s>59) {
        puts("Invalid time.");
        return 1;
    }
    printf("%02d:%02d:%02d\n",h,m,s);
    return 0;
}
