/* Practical 87: Accept a character, an integer, and a floating-point value and display them with appropriate width and precision. */
#include <stdio.h>
int main(void) {
    char c;
    int n;
    float x;
    printf("Enter a character, integer, and decimal: ");
    if(scanf(" %c%d%f",&c,&n,&x)!=3)return 1;
    printf("Character: [%5c]\nInteger: [%8d]\nFloat: [%10.3f]\n",c,n,x);
    return 0;
}
