/* Practical 158: Write a function that tests whether a character is a decimal digit without using a library classification function. */
#include <stdio.h>
int is_digit(char c) {
    return c>='0'&&c<='9';
}
int main(void) {
    char c;
    scanf(" %c",&c);
    puts(is_digit(c)?"Decimal digit":"Not a decimal digit");
    return 0;
}
