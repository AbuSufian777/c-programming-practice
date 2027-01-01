#include <stdio.h>
#include <string.h>

void reverse_string(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char text[] = "programming";
    reverse_string(text);
    printf("%s\n", text);
    return 0;
}
