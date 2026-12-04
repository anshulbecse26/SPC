/* Practical 119: Validate a login PIN against a fixed sample PIN and report whether access is granted. */
#include <stdio.h>
int main(void) {
    int pin;
    printf("Enter PIN: ");
    if(scanf("%d",&pin)!=1)return 1;
    puts(pin==2468?"Access granted":"Access denied");
    return 0;
}
