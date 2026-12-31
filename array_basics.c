// Array basics: sum, maximum and count of even numbers.
#include <stdio.h>

int main()
{
    int arr[5] = {5, 12, 7, 20, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;
    int max = arr[0];
    int evenCount = 0;
    int i;

    for (i = 0; i < n; i++)
    {
        sum += arr[i];

        if (arr[i] > max)
        {
            max = arr[i];
        }

        if (arr[i] % 2 == 0)
        {
            evenCount++;
        }
    }

    printf("Sum = %d\n", sum);
    printf("Maximum = %d\n", max);
    printf("Even numbers = %d\n", evenCount);
    return 0;
}
