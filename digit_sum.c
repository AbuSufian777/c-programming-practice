#include <stdio.h>

int main() {
    long long num;
    long long d;
    long long sum = 0;

    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num < 0) {
        num = -num;
    }
    while (num != 0) {
        d = num % 10;
        sum += d;
        num = num / 10;
    }
    printf("Sum of digits = %lld\n", sum);
    return 0;
}
