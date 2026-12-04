/* Practical 171: Use function pointers to select and call one of addition, subtraction, multiplication, or division. */
#include <stdio.h>
double add(double a,double b) {
    return a+b;
}
 double sub(double a,double b) {
    return a-b;
}
 double mul(double a,double b) {
    return a*b;
}
 double dvd(double a,double b) {
    return a/b;
}
int main(void) {
    double a,b;
    char op;
    double(*f)(double,double)=0;
    scanf("%lf %c %lf",&a,&op,&b);
    switch(op) {
        case '+':f=add;
        break;
        case '-':f=sub;
        break;
        case '*':f=mul;
        break;
        case '/':if(b)f=dvd;
        break;
    }
    if(!f) {
        puts("Invalid operation");
        return 1;
    }
    printf("Result = %.2f\n",f(a,b));
    return 0;
}
