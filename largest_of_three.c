#include <stdio.h>

int main() {
    int a, b, c, largest;
    printf("Enter three numbers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) { printf("Please enter three whole numbers.\n"); return 1; }
    largest = a;
    if (b > largest) largest = b;
    if (c > largest) largest = c;
    printf("Largest = %d\n", largest);
    return 0;
}
