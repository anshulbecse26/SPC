/* Practical 78: Write a program that uses #ifdef to print different messages when DEBUG is defined. */
#include <stdio.h>
int main(void)  {
    #ifdef DEBUG
    puts("Debug build: extra diagnostics enabled.");
    #else
    puts("Release build: debug diagnostics disabled.");
    #endif
    return 0;
}
