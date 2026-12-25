#include <stdio.h>
#include <stdlib.h>

int main() {
    long long a, b, x, y, temp, gcd, lcm;
    printf("Enter two numbers: ");
    if (scanf("%lld %lld", &a, &b) != 2) {
        printf("Please enter two whole numbers\n");
        return 1;
    }
    x = llabs(a);
    y = llabs(b);
    while (y != 0) { temp = y; y = x % y; x = temp; }
    gcd = x;
    if (gcd == 0) {
        printf("GCD = 0\n");
        printf("LCM = 0\n");
        return 0;
    }
    lcm = llabs(a / gcd * b);
    printf("GCD = %lld\n", gcd);
    printf("LCM = %lld\n", lcm);
    return 0;
}
