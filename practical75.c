/* Practical 75: Read two integers from command-line arguments and print their sum, with a usage message when arguments are missing. */
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv)  {
 if (argc != 3)  {
 fprintf(stderr, "Usage: %s integer1 integer2\\n", argv[0]);
 return 1;
    }
 char *e1, *e2;
 long a=strtol(argv[1],&e1,10), b=strtol(argv[2],&e2,10);
 if (*e1 || *e2)  {
 fprintf(stderr,"Both arguments must be integers.\\n");
 return 1;
    }
 printf("Sum = %ld\\n", a+b);
 return 0;
}
