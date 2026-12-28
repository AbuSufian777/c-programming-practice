#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j, k;
    int a[10][10], b[10][10];
    long long mul[10][10];

    printf("Enter rows and columns of first matrix: ");
    if (scanf("%d %d", &r1, &c1) != 2) {
        printf("Please enter whole numbers only.\n");
        return 1;
    }
    printf("Enter rows and columns of second matrix: ");
    if (scanf("%d %d", &r2, &c2) != 2) {
        printf("Please enter whole numbers only.\n");
        return 1;
    }
    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
        r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10) {
        printf("Rows and columns must be between 1 and 10.\n");
        return 1;
    }
    if (c1 != r2) {
        printf("Multiplication is not possible\n");
        return 0;
    }

    printf("Enter first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Please enter whole numbers only.\n");
                return 1;
            }
        }
    }

    printf("Enter second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            if (scanf("%d", &b[i][j]) != 1) {
                printf("Please enter whole numbers only.\n");
                return 1;
            }
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            mul[i][j] = 0;
            for (k = 0; k < c1; k++) {
                mul[i][j] += (long long)a[i][k] * b[k][j];
            }
        }
    }

    printf("Result:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%lld ", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}
