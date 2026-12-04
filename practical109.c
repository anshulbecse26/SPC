/* Practical 109: Check whether three entered lengths can form a triangle; if so, classify it by side lengths. */
#include <stdio.h>
int main(void) {
    int a,b,c;
    printf("Three side lengths: ");
    if(scanf("%d%d%d",&a,&b,&c)!=3)return 1;
    if(a<=0||b<=0||c<=0||a+b<=c||a+c<=b||b+c<=a)puts("Not a triangle");
    else if(a==b&&b==c)puts("Equilateral");
    else if(a==b||a==c||b==c)puts("Isosceles");
    else puts("Scalene");
    return 0;
}
