#include <stdio.h>

int string_length(const char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

int main(void) {
    char text[] = "computer science";
    printf("Length: %d\n", string_length(text));
    return 0;
}
