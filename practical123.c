/* Practical 123: Count how many input values are positive, negative, and zero until the user enters a sentinel value. */
#include <stdio.h>
int main(void) {
    int x,p=0,n=0,z=0;
    puts("Enter integers (9999 stops):");
    while(scanf("%d",&x)==1&&x!=9999) {
        if(x>0)p++;
        else if(x<0)n++;
        else z++;
    }
    printf("Positive=%d Negative=%d Zero=%d\n",p,n,z);
    return 0;
}
