// Sum of the series: 2^3 - 4^3 + 6^3 - 8^3 + ... - 100^3
// Uses two user-defined functions: TermValue and Evaluation.
#include <stdio.h>

// Returns x raised to the power y (x^y)
int TermValue(int x, int y)
{
    int sum = 1;
    int i;
    for (i = 1; i <= y; i++)
    {
        sum = sum * x;
    }
    return sum;
}

// Evaluates the alternating series from a to b (step 2), each term cubed
int Evaluation(int a, int b)
{
    int sign = 1;
    int sum = 0;
    int i;
    for (i = a; i <= b; i = i + 2)
    {
        int t = sign * TermValue(i, 3);
        sum = sum + t;
        sign = sign * -1;
    }
    return sum;
}

int main()
{
    int series_sum = Evaluation(2, 100);
    printf("Series Sum: %d\n", series_sum);
    return 0;
}
