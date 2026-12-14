#include <stdio.h>
#include <string.h>

int main()
{
   char str1[100], str2[100], result[200];
   int choice;

  printf("Enter first string: ");
  scanf("%s", str1);

  printf("Enter second string: ");
  scanf("%s", str2);

  do
  {
     printf("\n----- STRING FUNCTIONS MENU -----\n");
     printf("1. strlen() - Find length\n");
     printf("2. strcat() - Join strings\n");
     printf("3. strcpy() - Copy string\n");
     printf("4. strcmp() - Compare strings\n");
     printf("5. strrev() - Reverse string\n");
     printf("6. Exit\n");

     printf("Enter your choice: ");
     scanf("%d", &choice);



    switch(choice)
    {
      case 1:
         printf("Length of string = %lu", strlen(str1));
         break;

        case 2:
          strcpy(result, str1);
          strcat(result, str2);
          printf("Concatenated string = %s", result);
          break;

        case 3:
          strcpy(result, str1);
          printf("Copied string = %s", result);
          break;

        case 4:
          if(strcmp(str1, str2) == 0)
             printf("Both strings are equal");
          else
             printf("Both strings are not equal");
          break;

        case 5:
          strcpy(result, str1);
          strrev(result);
          printf("Reversed string = %s", result);
          break;

        case 6:
          printf("Exiting program...");
          break;

        default:
          printf("Invalid choice!");
    }

  } while(choice != 6);



    return 0;
}
