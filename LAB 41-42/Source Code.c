#include <stdio.h>
int x = 100;

void display()
{
  auto int a = 10;
  static int b = 10;
  register int c = 10;

  a++;
  b++;
  c++;

  printf("\nAuto variable = %d", a);
  printf("\nStatic variable = %d", b);
  printf("\nRegister variable = %d", c);
}
int main()
{
   extern int x;

  printf("Extern variable = %d\n", x);

  printf("\nFirst Function Call:");
  display();

  printf("\n\nSecond Function Call:");
  display();

  printf("\n\nThird Function Call:");
  display();



    return 0;
}
