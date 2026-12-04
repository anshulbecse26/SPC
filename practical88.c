/* Practical 88: Read a product name, quantity, and unit price, then calculate and print the item total with two decimal places. */
#include <stdio.h>
int main(void) {
    char item[80];
    int qty;
    double price;
    printf("Product: ");
    scanf(" %79[^\n]",item);
    printf("Quantity and unit price: ");
    if(scanf("%d%lf",&qty,&price)!=2)return 1;
    printf("%-24s %5d x Rs. %.2f = Rs. %.2f\n",item,qty,price,qty*price);
    return 0;
}
