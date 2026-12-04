/* Practical 201: Read a sentence and count its letters, digits, spaces, and punctuation marks. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[500];
    int letters=0,digits=0,spaces=0,punct=0;
    fgets(s,sizeof s,stdin);
    for(int i=0; s[i]; i++) {
        unsigned char c=s[i];
        if(isalpha(c))letters++;
        else if(isdigit(c))digits++;
        else if(isspace(c))spaces++;
        else if(ispunct(c))punct++;
    }
    printf("Letters %d Digits %d Spaces %d Punctuation %d\n",letters,digits,spaces,punct);
    return 0;
}
