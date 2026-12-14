/* ===== Program (i) ===== */
#include <stdio.h>

int main()
{


    int i, j;

    for(i = 1; i <= 6; i++)
    {
       for(j = 1; j <= i; j++)
       {
          printf("* ");
       }

        printf("\n");
    }

    return 0;
}

/* ===== Program (ii) ===== */
#include <stdio.h>

int main() {
   int n = 6;
   for (int i = 1; i <= n; i++) {
      for (int j = 1; j <= n - i; j++) {
         printf(" ");
      }
      for (int k = 1; k <= i; k++) {
         printf("* ");
      }
      printf("\n");
   }
   return 0;
}
