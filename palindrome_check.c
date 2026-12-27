#include <stdio.h>

int main() {
    int num, original, digit;
    long long rev = 0;
    printf("Enter a number: ");
    if (scanf("%d", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    original = num;
    while (num > 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }
    if (original >= 0 && original == rev) {
        printf("%d is a palindrome\n", original);
    } else {
        printf("%d is not a palindrome\n", original);
    }
    return 0;
}
