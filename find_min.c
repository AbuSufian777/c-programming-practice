// Finds the minimum of two numbers using a user-defined function.
#include <stdio.h>

// Returns the smaller of a and b
int FindMin(int a, int b)
{
    if (a < b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("Min = %d\n", FindMin(num1, num2));
    return 0;
}
