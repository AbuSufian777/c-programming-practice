#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    long long a, b, x, y, temp, gcd, lcm;
    printf("Enter two numbers: ");
    if (scanf("%lld %lld", &a, &b) != 2) {
        printf("Please enter two whole numbers\n");
        return 1;
    }
    if (a == LLONG_MIN || b == LLONG_MIN) { printf("Number is too large.\n"); return 1; }
    x = llabs(a);
    y = llabs(b);
    while (y != 0) { temp = y; y = x % y; x = temp; }
    gcd = x;
    if (gcd == 0) {
        printf("GCD = 0\n");
        printf("LCM = 0\n");
        return 0;
    }
    {
        long long part = llabs(a / gcd);
        long long other = llabs(b);
        if (part != 0 && other > LLONG_MAX / part) { printf("GCD = %lld\n", gcd); printf("LCM is too large.\n"); return 1; }
        lcm = part * other;
    }
    printf("GCD = %lld\n", gcd);
    printf("LCM = %lld\n", lcm);
    return 0;
}
