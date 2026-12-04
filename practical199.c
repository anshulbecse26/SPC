/* Practical 199: Use a union to store an integer or a float and demonstrate that the members share the same memory. */
#include <stdio.h>
typedef union {
    int i;
    float f;
}
Value;
int main(void) {
    Value v;
    printf("Union size = %zu bytes\n",sizeof v);
    v.i=42;
    printf("Integer member = %d at %p\n",v.i,(void*)&v.i);
    v.f=3.5f;
    printf("Float member = %.1f at %p\n",v.f,(void*)&v.f);
    return 0;
}
