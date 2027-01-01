#include <stdio.h>

void print_binary(int number) {
    if (number == 0) {
        printf("0");
        return;
    }
    int bits[32];
    int count = 0;
    while (number > 0) {
        bits[count] = number % 2;
        number /= 2;
        count++;
    }
    for (int i = count - 1; i >= 0; i--) {
        printf("%d", bits[i]);
    }
}

int main(void) {
    int number = 25;
    printf("%d in binary: ", number);
    print_binary(number);
    printf("\n");
    return 0;
}
