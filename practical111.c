/* Practical 111: Calculate an electricity bill using tiered rates and a fixed service charge. */
#include <stdio.h>
int main(void) {
    double u,b=50;
    printf("Units used: ");
    if(scanf("%lf",&u)!=1||u<0)return 1;
    if(u<=100)b+=u*1.5;
    else if(u<=300)b+=150+(u-100)*2.5;
    else b+=650+(u-300)*4;
    printf("Bill = Rs. %.2f\n",b);
    return 0;
}
