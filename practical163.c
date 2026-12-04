/* Practical 163: Demonstrate a static local counter that remembers how many times a function has been called. */
#include <stdio.h>
void call(void) {
    static int count=0;
    printf("Call %d\n",++count);
}
int main(void) {
    for(int i=0; i<5; i++)call();
    return 0;
}
