#include <stdio.h>

int main()
{
   int num, temp, rem, count = 0;
   int sum = 0, i, power;

  printf("Enter a number: ");
  scanf("%d", &num);

  temp = num;

  for(; temp != 0; temp = temp / 10)
  {
     count++;
  }

  temp = num;

  for(; temp != 0; temp = temp / 10)
  {
     rem = temp % 10;
     power = 1;

    for(i = 1; i <= count; i++)
    {
       power = power * rem;



        }

        sum = sum + power;
    }

    if(sum == num && num >= 0)
    {
       printf("%d is an Armstrong number.", num);
    }
    else
    {
       printf("%d is not an Armstrong number.", num);
    }

    return 0;
}
