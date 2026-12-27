// transpose of a matrix
#include <stdio.h>

int main() {
    int r, c, i, j;
    int a[10][10], t[10][10];

    printf("Enter rows and columns: ");
    if (scanf("%d %d", &r, &c) != 2) {
        printf("Please enter two whole numbers.\n");
        return 1;
    }
    if (r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Rows and columns must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("Please enter whole numbers only.\n");
                return 1;
            }
        }
    }

    // rows become columns
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            t[j][i] = a[i][j];

    printf("Transpose:\n");
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
    return 0;
}
