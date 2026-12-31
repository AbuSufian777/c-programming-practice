// Prints a right-angle triangle pattern of stars using nested loops.
// *
// **
// ***
// ****
// *****
#include <stdio.h>

int main()
{
    int n;
    int i, j;

    printf("Enter number of rows: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) {
        printf("Please enter a whole number from 1 to 50.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
