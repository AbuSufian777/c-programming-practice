#include <stdio.h>
#include <limits.h>

int second_largest(int arr[], int n) {
    int largest = INT_MIN;
    int second = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] < largest && arr[i] > second) {
            second = arr[i];
        }
    }
    return second;
}

int main(void) {
    int arr[] = {12, 35, 1, 10, 34, 35};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Second largest: %d\n", second_largest(arr, n));
    return 0;
}
