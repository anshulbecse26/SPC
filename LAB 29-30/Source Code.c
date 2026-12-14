/* ===== Program (i) ===== */
#include <stdio.h>

int main()
{
   char ch;

  printf("Enter an alphabet: ");
  scanf(" %c", &ch);

  switch(ch)
  {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
       printf("It is a vowel.");
       break;

     default:


          printf("It is a consonant.");
    }

    return 0;
}

/* ===== Program (ii) ===== */
#include <stdio.h>
int main()
{
   int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch(num > 0)
    {
      case 1:
         printf("Number is positive.");
         break;

        case 0:
          switch(num < 0)
          {
             case 1:
                printf("Number is negative.");
                break;

             case 0:
               printf("Number is zero.");
               break;
          }
          break;
    }

    return 0;
}
