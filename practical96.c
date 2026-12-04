/* Practical 96: Convert a distance in kilometers to meters, centimeters, and miles using appropriate floating-point constants. */
#include <stdio.h>
int main(void) {
    double km;
    printf("Kilometers: ");
    if(scanf("%lf",&km)!=1)return 1;
    printf("Meters %.2f\nCentimeters %.2f\nMiles %.4f\n",km*1000,km*100000,km/1.609344);
    return 0;
}
