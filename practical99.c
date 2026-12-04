/* Practical 99: Demonstrate implicit conversion by combining an integer and a float, then display the result and its type-sized storage. */
#include <stdio.h>
int main(void) {
    int i=7;
    float f=2.5f;
    float x=i+f;
    printf("%d + %.1f = %.1f; result occupies %zu bytes\n",i,f,x,sizeof x);
    return 0;
}
