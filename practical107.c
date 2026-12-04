/* Practical 107: Read an integer and demonstrate pre-increment, post-increment, pre-decrement, and post-decrement in separate statements. */
#include <stdio.h>

int main(void) {
    int number;
    int old_value;

    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    number = number + 1;  /* Pre-increment equivalent */
    printf("After increment: %d\n", number);

    old_value = number;   /* Save the value before post-increment */
    number = number + 1;
    printf("Post-increment returned %d; new value is %d\n", old_value, number);

    number = number - 1;  /* Pre-decrement equivalent */
    printf("After decrement: %d\n", number);

    old_value = number;   /* Save the value before post-decrement */
    number = number - 1;
    printf("Post-decrement returned %d; new value is %d\n", old_value, number);

    return 0;
}
