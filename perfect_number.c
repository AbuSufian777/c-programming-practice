#include <stdio.h>

int is_perfect(int number) {
    if (number < 2) {
        return 0;
    }
    int sum = 1;
    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            sum += i;
            if (i * i != number) {
                sum += number / i;
            }
        }
    }
    return sum == number;
}

int main(void) {
    int number = 28;
    if (is_perfect(number)) {
        printf("%d is a perfect number.\n", number);
    } else {
        printf("%d is not a perfect number.\n", number);
    }
    return 0;
}
