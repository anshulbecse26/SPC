#include <stdio.h>

#define PI 3.14

int main()
{
   int age = 20;
   float marks = 85.5;
   char grade = 'A';

  const int MAX = 100;

  int student_age = 18;
  float totalMarks = 450.5;

  printf("VARIABLES AND CONSTANTS\n");

  printf("Age = %d\n", age);
  printf("Marks = %.2f\n", marks);
  printf("Grade = %c\n", grade);
  printf("Maximum = %d\n", MAX);
  printf("PI = %.2f\n", PI);

  printf("\nNAMING CONVENTIONS\n");

  printf("Student Age = %d\n", student_age);
  printf("Total Marks = %.2f\n", totalMarks);

  {
      int number = 50;
      printf("\nLOCAL SCOPE\n");


        printf("Number = %d\n", number);
    }

    printf("\nGLOBAL CONSTANT\n");
    printf("PI = %.2f\n", PI);

    return 0;
}
