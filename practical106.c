/* Practical 106: Use sizeof to compare the sizes of signed and unsigned integer types and print each size portably. */
#include <stdio.h>
int main(void) {
    printf("signed char: %zu, unsigned char: %zu\n",sizeof(signed char),sizeof(unsigned char));
    printf("signed int: %zu, unsigned int: %zu\n",sizeof(signed int),sizeof(unsigned int));
    printf("signed long: %zu, unsigned long: %zu\n",sizeof(signed long),sizeof(unsigned long));
    return 0;
}
