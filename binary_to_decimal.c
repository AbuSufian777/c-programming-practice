#include <stdio.h>

int binary_to_decimal(long long binary) {
    int decimal = 0;
    int place = 1;
    while (binary > 0) {
        int digit = binary % 10;
        decimal += digit * place;
        place *= 2;
        binary /= 10;
    }
    return decimal;
}

int main(void) {
    long long binary = 11001;
    printf("%lld in decimal: %d\n", binary, binary_to_decimal(binary));
    return 0;
}
