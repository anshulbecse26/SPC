/* Practical 113: Check whether an integer is divisible by both 5 and 11, only one of them, or neither. */
#include <stdio.h>
int main(void) {
    int n;
    printf("Integer: ");
    if(scanf("%d",&n)!=1)return 1;
    int a=n%5==0,b=n%11==0;
    if(a&&b)puts("Divisible by both");
    else if(a||b)puts("Divisible by only one");
    else puts("Divisible by neither");
    return 0;
}
