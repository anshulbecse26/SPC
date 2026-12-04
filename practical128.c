/* Practical 128: Print all perfect squares within a user-provided inclusive range. */
#include <stdio.h>
int main(void) {
    int a,b;
    printf("Inclusive range: ");
    if(scanf("%d%d",&a,&b)!=2||a>b)return 1;
    for(int i=0; (long)i*i<=b; i++)if((long)i*i>=a)printf("%d ",i*i);
    puts("");
    return 0;
}
