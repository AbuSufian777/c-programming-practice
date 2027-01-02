#include <stdio.h>

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int main_diagonal = 0;
    int other_diagonal = 0;
    for (int i = 0; i < 3; i++) {
        main_diagonal += matrix[i][i];
        other_diagonal += matrix[i][2 - i];
    }
    printf("Main diagonal sum = %d\n", main_diagonal);
    printf("Other diagonal sum = %d\n", other_diagonal);
    return 0;
}
