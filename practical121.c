/*
 * Practical 121: Print all multiples of a user-entered number up to a
 * user-entered limit using a while loop.
 */
#include <stdio.h>
int
main(void)
{
    int		    x, lim;
    printf("Number and limit: ");
    if (scanf("%d%d", &x, &lim) != 2 || x <= 0)
	return 1;
    int		    i = x;
    while (i <= lim) {
	printf("%d ", i);
	i += x;
    }
    puts("");
    return 0;
}
