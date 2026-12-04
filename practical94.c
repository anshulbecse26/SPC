/* Practical 94: Read a character and print its decimal, octal, and hexadecimal character codes. */
#include <stdio.h>
int main(void) {
    unsigned char c;
    printf("Enter one character: ");
    if(scanf(" %c",(char*)&c)!=1)return 1;
    printf("Character '%c': decimal %u, octal %o, hexadecimal 0x%X\n",c,c,c,c);
    return 0;
}
