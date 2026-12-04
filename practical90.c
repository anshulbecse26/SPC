/* Practical 90: Read a person's age in years and months and display the equivalent total number of months. */
#include <stdio.h>
int main(void) {
    int y,m;
    printf("Age in years and additional months: ");
    if(scanf("%d%d",&y,&m)!=2||y<0||m<0||m>11)return 1;
    printf("Total age = %d months\n",y*12+m);
    return 0;
}
