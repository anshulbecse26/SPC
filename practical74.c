/* Practical 74: Print a welcome banner that includes the program name and a version number defined by a macro. */
#include <stdio.h>
#define VERSION "1.0"
int main(void)  {
 printf("Welcome to Practical 74 - C Basics (version %s)\\n", VERSION);
 return 0;
}
