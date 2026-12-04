/* Practical 101: Evaluate a set of arithmetic expressions and print results that illustrate operator precedence and parentheses. */
#include <stdio.h>
int main(void) {
    int a=8,b=3;
    printf("8 + 3 * 2 = %d\n",a+b*2);
    printf("(8 + 3) * 2 = %d\n",(a+b)*2);
    printf("8 %% 3 + 2 = %d\n",a%b+2);
    printf("8 / 3.0 = %.2f\n",a/3.0);
    return 0;
}
