/* Practical 81: Use #if, #elif, and #else to select a message based on a compile-time integer constant. */
#include <stdio.h>
#define LEVEL 2
int main(void)  {
    #if LEVEL == 1
    puts("Level one");
    #elif LEVEL == 2
    puts("Level two");
    #else
    puts("Other level");
    #endif
    return 0;
}
