#include <stdio.h>

int main() {
    char str[] = "Hello";
    int index = 2; // Index of 'l'

    // In ASCII/ISO-8859-1, a character is a single byte.
    // Its code point is its integer value.
    if (index >= 0 && index < sizeof(str) - 1) {
        printf("The Unicode code point at index %d is: %d\n", index, str[index]);
    } else {
        printf("Invalid index.\n");
    }

    return 0;
}