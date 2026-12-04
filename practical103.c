/* Practical 103: Compute the area of a trapezoid from its parallel sides and height, using floating-point arithmetic. */
#include <stdio.h>
int main(void) {
    double a,b,h;
    printf("Parallel sides and height: ");
    if(scanf("%lf%lf%lf",&a,&b,&h)!=3)return 1;
    printf("Trapezoid area = %.2f\n",(a+b)*h/2);
    return 0;
}
