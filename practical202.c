/* Practical 202: Count vowels, consonants, and words in a line of text. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[500];
    int v=0,c=0,w=0,in=0;
    fgets(s,sizeof s,stdin);
    for(int i=0; s[i]; i++) {
        unsigned char x=s[i];
        if(isalpha(x)) {
            char z=(char)tolower(x);
            if(z=='a'||z=='e'||z=='i'||z=='o'||z=='u')v++;
            else c++;
        }
        if(isspace(x))in=0;
        else if(!in) {
            w++;
            in=1;
        }
    }
    printf("Vowels %d Consonants %d Words %d\n",v,c,w);
    return 0;
}
