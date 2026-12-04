/* Practical 160: Write a function that calculates compound interest for a principal, annual rate, and number of years. */
#include <stdio.h>
#include <math.h>
double amount(double p,double r,int y) {
    return p*pow(1+r/100,y);
}
int main(void) {
    double p,r;
    int y;
    scanf("%lf%lf%d",&p,&r,&y);
    printf("Amount %.2f; interest %.2f\n",amount(p,r,y),amount(p,r,y)-p);
    return 0;
}
