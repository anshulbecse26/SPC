#include <stdio.h>
#include <math.h>
int main() {
    int n, temp, digits = 0, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (temp = n; temp > 0; temp /= 10) digits++;
    for (temp = n; temp > 0; temp /= 10)
        sum += (int)round(pow(temp % 10, digits));
    printf("%d is %san Armstrong number\n", n, sum == n ? "" : "not ");
    return 0;
}
