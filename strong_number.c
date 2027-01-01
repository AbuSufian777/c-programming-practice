#include <stdio.h>

int factorial(int number) {
    int result = 1;
    for (int i = 2; i <= number; i++) {
        result *= i;
    }
    return result;
}

int is_strong(int number) {
    int original = number;
    int sum = 0;
    while (number > 0) {
        sum += factorial(number % 10);
        number /= 10;
    }
    return sum == original;
}

int main(void) {
    int number = 145;
    if (is_strong(number)) {
        printf("%d is a strong number.\n", number);
    } else {
        printf("%d is not a strong number.\n", number);
    }
    return 0;
}
