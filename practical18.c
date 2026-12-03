#include <stdio.h>
#include <ctype.h>
int main() {
    char ch;
    printf("Enter a letter: ");
    scanf(" %c", &ch);
    if (!isalpha(ch)) {
        printf("Not an alphabet\n");
        return 0;
    }
    switch (tolower(ch)) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("Vowel\n"); break;
        default:
            printf("Consonant\n");
    }
    return 0;
}
