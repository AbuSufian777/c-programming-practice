#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, count = 0;
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        printf("Please enter a string.\n");
        return 1;
    }
    for (i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            count++;
    }
    printf("Number of vowels = %d\n", count);
    return 0;
}
