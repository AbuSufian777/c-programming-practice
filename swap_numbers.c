#include <stdio.h>

int main() {
    int a, b, temp;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) { printf("Please enter two whole numbers.\n"); return 1; }
    temp = a; a = b; b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}








