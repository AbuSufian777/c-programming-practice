#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) { printf("Please enter a whole number.\n"); return 1; }
    if (num % 2 == 0) printf("%d is even\n", num);
    else printf("%d is odd\n", num);
    return 0;
}








