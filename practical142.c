/* Practical 142: Use break to stop reading numbers when their running total first exceeds a limit. */
#include <stdio.h>
int main(void) {
    int limit,x,sum=0;
    printf("Stop when total exceeds: ");
    if(scanf("%d",&limit)!=1)return 1;
    while(scanf("%d",&x)==1) {
        sum+=x;
        if(sum>limit)break;
    }
    printf("Stopped at total %d\n",sum);
    return 0;
}
