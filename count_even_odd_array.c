#include <stdio.h>

void count_even_odd(int arr[], int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            (*even)++;
        } else {
            (*odd)++;
        }
    }
}

int main(void) {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8};
    int n = sizeof(arr) / sizeof(arr[0]);
    int even;
    int odd;
    count_even_odd(arr, n, &even, &odd);
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    return 0;
}
