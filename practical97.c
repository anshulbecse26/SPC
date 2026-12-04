/* Practical 97: Calculate the average of three integers and show the difference between integer division and floating-point division. */
#include <stdio.h>
int main(void) {
    int a,b,c;
    printf("Three integers: ");
    if(scanf("%d%d%d",&a,&b,&c)!=3)return 1;
    printf("Integer average = %d\nFloating average = %.3f\n",(a+b+c)/3,(a+b+c)/3.0);
    return 0;
}
