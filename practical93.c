/* Practical 93: Read two words and a line of text, then show the difference between scanning a word and scanning a full line. */
#include <stdio.h>
int main(void) {
    char a[40],b[40],line[200];
    printf("Enter two words: ");
    if(scanf("%39s%39s",a,b)!=2)return 1;
    int c;
    while((c=getchar())!='\n'&&c!=EOF) {
    }
    printf("Enter a full line: ");
    if(!fgets(line,sizeof line,stdin))return 1;
    printf("First word: %s\nSecond word: %s\nFull line: %s",a,b,line);
    return 0;
}
