// Prime numbers up to n using the Sieve of Eratosthenes
// Instead of checking every number one by one, we cross out
// the multiples of each prime we find. Much faster!
#include <stdio.h>

#define MAX 10000

int main() {
    int n;
    printf("Enter the limit (2 to %d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 2 || n > MAX) {
        printf("Please enter a number between 2 and %d.\n", MAX);
        return 1;
    }

    // is_composite[i] = 1 means i is not prime
    static int is_composite[MAX + 1];

    for (int p = 2; p * p <= n; p++) {
        if (!is_composite[p]) {
            // start from p*p, smaller multiples are already crossed out
            for (int multiple = p * p; multiple <= n; multiple += p) {
                is_composite[multiple] = 1;
            }
        }
    }

    int count = 0;
    printf("Primes up to %d:\n", n);
    for (int i = 2; i <= n; i++) {
        if (!is_composite[i]) {
            printf("%d ", i);
            count++;
        }
    }
    printf("\nTotal primes: %d\n", count);
    return 0;
}
