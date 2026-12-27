#include <stdio.h>

int main() {
    int num, i;
    long long fact = 1;
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num < 0 || num > 20) {
        printf("Please enter a number between 0 and 20.\n");
        return 1;
    }
    for (i = 1; i <= num; i++) {
        fact = fact * i;
    }
    printf("Factorial of %d = %lld\n", num, fact);
    return 0;
}
