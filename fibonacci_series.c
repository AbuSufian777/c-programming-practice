#include <stdio.h>

int main() {
    int n, i;
    long long a = 0, b = 1, next;
    printf("How many terms? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 92) {
        printf("Please enter a number between 1 and 92.\n");
        return 1;
    }
    for (i = 1; i <= n; i++) {
        printf("%lld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}
