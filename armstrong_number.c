#include <stdio.h>

int main() {
    long long num, original, temp, digit, power, sum = 0;
    int digits = 0, i;
    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num < 0) {
        printf("%lld is not an Armstrong number\n", num);
        return 0;
    }
    original = num;
    temp = num;
    if (temp == 0) digits = 1;
    while (temp > 0) {
        digits++;
        temp = temp / 10;
    }
    temp = num;
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if (sum == original) printf("%lld is an Armstrong number\n", original);
    else printf("%lld is not an Armstrong number\n", original);
    return 0;
}
