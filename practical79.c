/* Practical 79: Define a macro to compute the square of an integer, then demonstrate its output for several inputs. */
#include <stdio.h>
#define SQUARE(x) ((x) * (x))
int main(void)  {
 int a[]= {
        2,5,9
    };
 for(int i=0; i<3; i++) printf("%d squared = %d\\n",a[i],SQUARE(a[i]));
 return 0;
}
