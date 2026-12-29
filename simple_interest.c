#include <stdio.h>
#include <math.h>

int main() {
    double principal, rate, time, interest;
    printf("Enter principal, rate and time: ");
    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        printf("Please enter three numbers.\n");
        return 1;
    }
    if (!isfinite(principal) || !isfinite(rate) || !isfinite(time) ||
        principal < 0 || rate < 0 || time < 0) {
        printf("Principal, rate and time must not be negative.\n");
        return 1;
    }
    interest = (principal * rate * time) / 100;
    if (!isfinite(interest)) {
        printf("Result is too large.\n");
        return 1;
    }
    printf("Simple Interest = %.2f\n", interest);
    return 0;
}
