/* Practical 193: Use an array of structures to read several product records and print the most expensive product. */
#include <stdio.h>
typedef struct {
    char name[60];
    double price;
}
Product;
int main(void) {
    Product p[50];
    int n,best=0;
    scanf("%d",&n);
    if(n<1||n>50)return 1;
    for(int i=0; i<n; i++) {
        scanf(" %59[^,],%lf",p[i].name,&p[i].price);
        if(p[i].price>p[best].price)best=i;
    }
    printf("Most expensive: %s Rs. %.2f\n",p[best].name,p[best].price);
    return 0;
}
