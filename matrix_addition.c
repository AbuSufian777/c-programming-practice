#include <stdio.h>

// add two 3x3 matrices
int main() {
    int a[3][3], b[3][3], sum[3][3];
    int i, j;

    printf("Enter first matrix (3x3):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Please enter whole numbers only.\n");
                return 1;
            }
        }
    }

    printf("Enter second matrix (3x3):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Please enter whole numbers only.\n");
                return 1;
            }
        }
    }

    printf("Sum matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
