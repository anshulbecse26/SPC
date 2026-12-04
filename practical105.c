/* Practical 105: Swap the values of two floating-point variables using arithmetic operations and display the result. */
#include <stdio.h>
int main(void) {
    double a,b;
    printf("Two numbers: ");
    if(scanf("%lf%lf",&a,&b)!=2)return 1;
    a=a+b;
    b=a-b;
    a=a-b;
    printf("Swapped: %.2f %.2f\n",a,b);
    return 0;
}
