#include <stdio.h>

int main()
{
   int num, rem, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

    if(temp == 0)
    {
       count = 1;
    }

    while(temp != 0)
    {
      rem = temp % 10;
      count++;
      rev = rev * 10 + rem;
      temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);

    return 0;
}
