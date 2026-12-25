#include <stdio.h>

int main() {
    char character;

    printf("Enter one character: ");
    scanf(" %c", &character);

    if (character >= 'A' && character <= 'Z') {
        printf("Uppercase letter\n");
    } else if (character >= 'a' && character <= 'z') {
        printf("Lowercase letter\n");
    } else if (character >= '0' && character <= '9') {
        printf("Digit\n");
    } else {
        printf("Special character\n");
    }

    return 0;
}