/* Practical 162: Demonstrate a local automatic variable by calling a function repeatedly and printing its value on each call. */
#include <stdio.h>
void call(void) {
    int x=10;
    printf("Automatic local starts at %d\n",x);
    x++;
}
int main(void) {
    for(int i=0; i<3; i++)call();
    return 0;
}
