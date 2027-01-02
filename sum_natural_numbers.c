#include <stdio.h>

int main() {
    int number;
    long long sum = 0;
    printf("Enter a positive number: ");
    scanf("%d", &number);
    if (number < 1) {
        printf("Please enter a positive number\n");
        return 0;
    }
    for (int i = 1; i <= number; i++) {
        sum += i;
    }
    printf("Sum of first %d natural numbers is %lld\n", number, sum);
    return 0;
}
