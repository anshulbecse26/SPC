/* Practical 115: Build a menu-driven unit converter for centimeters/inches, kilograms/pounds, and Celsius/Fahrenheit. */
#include <stdio.h>
int main(void) {
    int c;
    double x;
    puts("1 cm->in 2 kg->lb 3 C->F");
    if(scanf("%d%lf",&c,&x)!=2)return 1;
    switch(c) {
        case 1:printf("%.3f in\n",x/2.54);
        break;
        case 2:printf("%.3f lb\n",x*2.20462);
        break;
        case 3:printf("%.2f F\n",x*9/5+32);
        break;
        default:puts("Invalid choice");
    }
    return 0;
}
