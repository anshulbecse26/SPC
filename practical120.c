/* Practical 120: Classify a student result as distinction, first division, second division, pass, or fail using marks and attendance conditions. */
#include <stdio.h>
int main(void) {
    double m,a;
    printf("Marks (0-100) and attendance%%: ");
    if(scanf("%lf%lf",&m,&a)!=2)return 1;
    if(m<0||m>100||a<0||a>100)puts("Invalid input");
    else if(a<75||m<40)puts("Fail");
    else if(m>=75)puts("Distinction");
    else if(m>=60)puts("First division");
    else if(m>=50)puts("Second division");
    else puts("Pass");
    return 0;
}
