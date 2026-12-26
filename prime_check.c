#include <stdio.h>

int main() {
    long long num, i;
    int isPrime = 1;
    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num <= 1) isPrime = 0;
    for (i = 2; i <= num / i; i++) {
        if (num % i == 0) { isPrime = 0; break; }
    }
    if (isPrime) printf("%lld is a prime number\n", num);
    else printf("%lld is not a prime number\n", num);
    return 0;
}
