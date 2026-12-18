// Binary search using recursion
// The array must be sorted. Each call checks the middle
// element and then searches only the half that can contain
// the target, so the work halves every time: O(log n).
#include <stdio.h>

// Returns the index of target, or -1 if it is not present.
int binary_search(const int arr[], int low, int high, int target) {
    if (low > high) {
        return -1;  // base case: nothing left to search
    }

    int mid = low + (high - low) / 2;  // avoids overflow vs (low + high) / 2

    if (arr[mid] == target) {
        return mid;
    } else if (target < arr[mid]) {
        return binary_search(arr, low, mid - 1, target);
    } else {
        return binary_search(arr, mid + 1, high, target);
    }
}

int main() {
    int arr[] = {3, 7, 11, 18, 25, 32, 40, 55, 61, 78, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nEnter the number to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    int index = binary_search(arr, 0, n - 1, target);
    if (index != -1) {
        printf("%d found at index %d (position %d).\n", target, index, index + 1);
    } else {
        printf("%d is not in the array.\n", target);
    }
    return 0;
}
