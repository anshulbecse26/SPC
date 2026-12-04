/* Practical 77: Use separate source files for a main function and a function that converts minutes to hours and minutes; compile them together. */
#include <stdio.h>
static void show_time(int total_minutes)  {
    printf("%d hours and %d minutes\n", total_minutes / 60, total_minutes % 60);
}
int main(void)  {
    int m;
    printf("Minutes: ");
    if (scanf("%d", &m) != 1 || m < 0)  {
 puts("Enter a non-negative number.");
 return 1;
    }
    show_time(m);
    return 0;
}
