/* Practical 108: Determine whether a character is uppercase, lowercase, a digit, whitespace, or another symbol. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    int c=getchar();
    if(c==EOF)return 1;
    if(isupper((unsigned char)c))puts("Uppercase");
    else if(islower((unsigned char)c))puts("Lowercase");
    else if(isdigit((unsigned char)c))puts("Digit");
    else if(isspace((unsigned char)c))puts("Whitespace");
    else puts("Other symbol");
    return 0;
}
