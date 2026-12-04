/* Practical 164: Create a register-qualified loop counter example and print the computed sum without taking the counter's address. */
#include <stdio.h>
int main(void) {
    int n;
    long sum=0;
    scanf("%d",&n);
    for(register int i=1; i<=n; i++)sum+=i;
    printf("Sum = %ld\n",sum);
    return 0;
}
