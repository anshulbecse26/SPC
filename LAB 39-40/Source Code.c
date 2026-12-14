#include <stdio.h>

int factorial(int n)
{
   int fact = 1, i;

  for(i = 1; i <= n; i++)
  {
     fact = fact * i;
  }

  return fact;
}
void prime(int n)
{
  int i, count = 0;

  if(n <= 1)
  {
     printf("%d is not a prime number\n", n);
     return;
  }

  for(i = 1; i <= n; i++)
  {
     if(n % i == 0)
     {
        count++;
     }
  }



    if(count == 2)
       printf("%d is a prime number\n", n);
    else
       printf("%d is not a prime number\n", n);
}



void swap(int *a, int *b)
{
  int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
   int n, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);

    printf("Factorial = %d\n", factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);

    prime(n);

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d\n", a, b);




    return 0;
}
