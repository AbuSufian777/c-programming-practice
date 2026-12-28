#include <stdio.h>

int main() {
    long long num;
    int i;
    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    for (i = 1; i <= 10; i++) {
        printf("%lld x %d = %lld\n", num, i, num * i);
    }
    return 0;
}
