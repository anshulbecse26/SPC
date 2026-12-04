/* Practical 116: Read a character representing a traffic-light color and print the matching action using switch. */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char c;
    printf("Light color (R/Y/G): ");
    if(scanf(" %c",&c)!=1)return 1;
    switch(toupper((unsigned char)c)) {
        case 'R':puts("Stop");
        break;
        case 'Y':puts("Prepare to stop");
        break;
        case 'G':puts("Go");
        break;
        default:puts("Unknown color");
    }
    return 0;
}
