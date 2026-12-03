#include <stdio.h>
#include <string.h>

int reverseNum(int n, int rev) {
    if (n == 0) return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}

void reverseStr(char s[], int start, int end) {
    if (start >= end) return;
    char t = s[start]; s[start] = s[end]; s[end] = t;
    reverseStr(s, start + 1, end - 1);
}

int main() {
    int n;
    char s[100];
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Reversed number = %d\n", reverseNum(n, 0));

    printf("Enter a word: ");
    scanf("%99s", s);
    reverseStr(s, 0, (int)strlen(s) - 1);
    printf("Reversed string = %s\n", s);
    return 0;
}
