#include <stdio.h>

void swapByValue(int a, int b) {
    int t = a; a = b; b = t;
    printf("Inside swapByValue: a=%d b=%d\n", a, b);
}

void swapByReference(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

int main() {
    int x = 5, y = 10;
    swapByValue(x, y);
    printf("After swapByValue:     x=%d y=%d (unchanged)\n", x, y);
    swapByReference(&x, &y);
    printf("After swapByReference: x=%d y=%d (swapped)\n", x, y);
    return 0;
}
