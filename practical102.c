/* Practical 102: Calculate the final price after applying a percentage discount and then a percentage tax. */
#include <stdio.h>
int main(void) {
    double p,d,t;
    printf("Price discount%% tax%%: ");
    if(scanf("%lf%lf%lf",&p,&d,&t)!=3)return 1;
    double discounted=p*(1-d/100),final=discounted*(1+t/100);
    printf("After discount: %.2f\nFinal after tax: %.2f\n",discounted,final);
    return 0;
}
