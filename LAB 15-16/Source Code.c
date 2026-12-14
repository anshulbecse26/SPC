#include <stdio.h>

int main()
{
   int a, b, c, max;
   float x;
   char ch;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    x = (float) a;
    printf("Integer to Float = %.2f\n", x);

    a = (int) 25.75;
    printf("Float to Integer = %d\n", a);

    ch = (char) 65;
    printf("Integer to Character = %c\n", ch);

    a = (int) 'B';
    printf("Character to Integer = %d\n", a);

    return 0;
}
