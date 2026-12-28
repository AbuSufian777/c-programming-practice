#include <stdio.h>

int main() {
    int n, i, j, temp, arr[50];
    printf("How many numbers? ");
    if (scanf("%d", &n) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (n < 1 || n > 50) {
        printf("Please enter between 1 and 50 numbers.\n");
        return 1;
    }
    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Please enter whole numbers only.\n");
            return 1;
        }
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("Sorted: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
