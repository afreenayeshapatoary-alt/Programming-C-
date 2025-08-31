#include <stdio.h>

int main() {
    char character;

    printf("Enter a character: ");
    scanf("%c", &character);

    // The %d format specifier prints the integer value of the character
    printf("The ASCII value of '%c' is %d\n", character, character);

    return 0;
}