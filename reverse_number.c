#include <stdio.h>

int main() {
    long long num;
    long long digit;
    long long rev = 0;
    int negative = 0;

    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num < 0) {
        negative = 1;
        num = -num;
    }
    while (num > 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }
    if (negative) {
        rev = -rev;
    }
    printf("Reverse = %lld\n", rev);
    return 0;
}
