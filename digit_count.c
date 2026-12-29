#include <stdio.h>

int main() {
    long long num;
    int count = 0;
    printf("Enter a number: ");
    if (scanf("%lld", &num) != 1) {
        printf("Please enter a whole number.\n");
        return 1;
    }
    if (num == 0) count = 1;
    while (num != 0) { count++; num = num / 10; }
    printf("Number of digits = %d\n", count);
    return 0;
}
