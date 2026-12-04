/* Practical 122: Find the sum of all even numbers between two entered limits using a do-while loop. */
#include <stdio.h>
int main(void) {
    int a,b;
    long sum=0;
    printf("Range: ");
    if(scanf("%d%d",&a,&b)!=2)return 1;
    int i=a;
    do {
        if(i%2==0)sum+=i;
        i++;
    }
    while(i<=b);
    printf("Even sum = %ld\n",sum);
    return 0;
}
