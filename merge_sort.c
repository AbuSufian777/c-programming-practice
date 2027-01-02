#include <stdio.h>

void merge(int numbers[], int left, int middle, int right) {
    int first_size = middle - left + 1;
    int second_size = right - middle;
    int first[first_size];
    int second[second_size];
    for (int i = 0; i < first_size; i++) {
        first[i] = numbers[left + i];
    }
    for (int j = 0; j < second_size; j++) {
        second[j] = numbers[middle + 1 + j];
    }
    int i = 0;
    int j = 0;
    int k = left;
    while (i < first_size && j < second_size) {
        if (first[i] <= second[j]) {
            numbers[k++] = first[i++];
        } else {
            numbers[k++] = second[j++];
        }
    }
    while (i < first_size) {
        numbers[k++] = first[i++];
    }
    while (j < second_size) {
        numbers[k++] = second[j++];
    }
}

void merge_sort(int numbers[], int left, int right) {
    if (left < right) {
        int middle = left + (right - left) / 2;
        merge_sort(numbers, left, middle);
        merge_sort(numbers, middle + 1, right);
        merge(numbers, left, middle, right);
    }
}

int main() {
    int numbers[] = {38, 27, 43, 3, 9, 82, 10};
    int size = 7;
    merge_sort(numbers, 0, size - 1);
    printf("Sorted array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    return 0;
}
