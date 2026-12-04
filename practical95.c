/* Practical 95: Convert a total number of seconds into hours, minutes, and seconds using integer arithmetic. */
#include <stdio.h>
int main(void) {
    long t;
    printf("Total seconds: ");
    if(scanf("%ld",&t)!=1||t<0)return 1;
    printf("%ld hours, %ld minutes, %ld seconds\n",t/3600,(t%3600)/60,t%60);
    return 0;
}
