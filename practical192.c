/* Practical 192: Store and display details for a book using a structure with title, author, and price fields. */
#include <stdio.h>
typedef struct {
    char title[100],author[80];
    double price;
}
Book;
int main(void) {
    Book b;
    printf("Title: ");
    scanf(" %99[^\n]",b.title);
    printf("Author: ");
    scanf(" %79[^\n]",b.author);
    printf("Price: ");
    scanf("%lf",&b.price);
    printf("%s by %s - Rs. %.2f\n",b.title,b.author,b.price);
    return 0;
}
