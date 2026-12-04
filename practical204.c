/* Practical 204: Concatenate two strings into a destination array while checking that the combined length fits the available space. */
#include <stdio.h>
#include <string.h>
int main(void) {
    char a[200],b[200],out[400];
    printf("First string: ");
    scanf("%199s",a);
    printf("Second string: ");
    scanf("%199s",b);
    size_t x=strlen(a),y=strlen(b);
    if(x+y>=sizeof out) {
        puts("Combined strings are too long");
        return 1;
    }
    memcpy(out,a,x);
    memcpy(out+x,b,y+1);
    printf("Combined: %s\n",out);
    return 0;
}
