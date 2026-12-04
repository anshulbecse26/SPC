/* Practical 172: Write a recursive function that prints the digits of an integer in reverse order without changing the original value. */
#include <stdio.h>
void reverse(unsigned n) {
    printf("%u",n%10);
    if(n>=10)reverse(n/10);
}
int main(void) {
    unsigned n;
    scanf("%u",&n);
    reverse(n);
    puts("");
    return 0;
}
