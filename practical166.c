/* Practical 166: Compare a local variable and a global variable with the same name by printing both within a function. */
#include <stdio.h>
int value=100;
void show_local(void) {
    int value=25;
    printf("Local value=%d\n",value);
}
int main(void) {
    printf("Global value=%d\n",value);
    show_local();
    return 0;
}
