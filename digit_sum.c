// Calculates the sum of the digits of a number.
// Sample: input 3291 -> digit sum = 3 + 2 + 9 + 1 = 15
#include <stdio.h>

int main()
{
    int num, d, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0)
    {
        d = num % 10;   // last digit
        sum += d;
        num = num / 10; // remove last digit
    }

    printf("Sum of digits = %d\n", sum);
    return 0;
}
