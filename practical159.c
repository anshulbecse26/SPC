/* Practical 159: Write a function that converts a score to a letter grade and returns the grade as a character. */
#include <stdio.h>
char grade(double x) {
    return x>=90?'A':x>=80?'B':x>=70?'C':x>=60?'D':x>=40?'E':'F';
}
int main(void) {
    double x;
    scanf("%lf",&x);
    printf("Grade %c\n",grade(x));
    return 0;
}
