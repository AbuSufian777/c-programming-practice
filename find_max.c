#include <stdio.h>

int find_max(int numbers[], int size) {
    int maximum = numbers[0];
    for (int i = 1; i < size; i++) {
        if (numbers[i] > maximum) {
            maximum = numbers[i];
        }
    }
    return maximum;
}

int main() {
    int numbers[] = {12, 45, 7, 89, 34, 23};
    printf("Maximum number is %d\n", find_max(numbers, 6));
    return 0;
}
