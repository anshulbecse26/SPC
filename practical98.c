/* Practical 98: Convert a given number of bytes into kilobytes, megabytes, and gigabytes using powers of 1024. */
#include <stdio.h>
int main(void) {
    double b;
    printf("Bytes: ");
    if(scanf("%lf",&b)!=1)return 1;
    printf("%.3f KiB\n%.6f MiB\n%.9f GiB\n",b/1024,b/1048576,b/1073741824);
    return 0;
}
