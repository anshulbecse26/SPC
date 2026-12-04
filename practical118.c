/* Practical 118: Determine the type of roots of a quadratic equation from its discriminant, without computing the roots. */
#include <stdio.h>
int main(void) {
    double a,b,c;
    printf("Quadratic coefficients a b c: ");
    if(scanf("%lf%lf%lf",&a,&b,&c)!=3||a==0)return 1;
    double d=b*b-4*a*c;
    if(d>0)puts("Two distinct real roots");
    else if(d==0)puts("One repeated real root");
    else puts("Two complex roots");
    return 0;
}
