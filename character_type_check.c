#include <stdio.h>
#include <ctype.h>

int main() {
    char character;
    printf("Enter a character: ");
    scanf(" %c", &character);
    if (isalpha((unsigned char)character)) {
        printf("%c is an alphabet\n", character);
    } else if (isdigit((unsigned char)character)) {
        printf("%c is a digit\n", character);
    } else {
        printf("%c is a special character\n", character);
    }
    return 0;
}
