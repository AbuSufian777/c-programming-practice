#include <stdio.h>

int main() {
    int num;
    int digit;
    int rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }

    printf("Reverse = %d\n", rev);

    return 0;
}
