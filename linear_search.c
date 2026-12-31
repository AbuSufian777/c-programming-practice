#include <stdio.h>

// Linear search: find an element in an array, one by one
int main() {
    int arr[] = {10, 25, 30, 45, 50, 65, 80};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target, i, found = -1;

    printf("Enter the number to search: ");
    if (scanf("%d", &target) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("%d found at index %d (position %d)\n", target, found, found + 1);
    else
        printf("%d is not present in the array\n", target);

    return 0;
}
