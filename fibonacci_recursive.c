#include <stdio.h>

long long fibonacci(int number) {
    if (number <= 1) {
        return number;
    }
    return fibonacci(number - 1) + fibonacci(number - 2);
}

int main() {
    int terms;
    printf("Enter number of terms: ");
    scanf("%d", &terms);
    if (terms < 0) {
        printf("Please enter a non-negative number\n");
        return 0;
    }
    for (int i = 0; i < terms; i++) {
        printf("%lld ", fibonacci(i));
    }
    printf("\n");
    return 0;
}
