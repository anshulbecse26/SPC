/* Practical 117: Calculate a parking fee based on hours parked, with different rates for the first and later hours. */
#include <stdio.h>
int main(void) {
    int h;
    printf("Hours parked: ");
    if(scanf("%d",&h)!=1||h<0)return 1;
    int fee=h==0?0:40+(h>1?(h-1)*20:0);
    printf("Parking fee = Rs. %d\n",fee);
    return 0;
}
