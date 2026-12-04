/* Practical 165: Declare a global variable in one source file and access it from another using extern. */
/* Build together with practical165_data.c: gcc practical165.c practical165_data.c -o practical165 */
#include <stdio.h>
extern int shared_count;
int main(void) {
    printf("Shared count = %d\n",shared_count);
    return 0;
}
