/* Practical 203: Compare two strings for equality without using strcmp. */
#include <stdio.h>
int main(void) {
    char a[200],b[200];
    int same=1;
    scanf("%199s%199s",a,b);
    int i=0;
    while(a[i]||b[i]) {
        if(a[i]!=b[i]) {
            same=0;
            break;
        }
        i++;
    }
    puts(same?"Equal":"Different");
    return 0;
}
