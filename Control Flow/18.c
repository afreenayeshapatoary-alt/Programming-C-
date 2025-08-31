#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Convert to lowercase for case-insensitive check
    if (ch >= 'A' && ch <= 'Z') {
        ch = ch + 32; // ASCII for 'A' to 'a' is 32
    }

    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        printf("%c is a vowel.\n", ch);
    } else if ((ch >= 'a' && ch <= 'z')) {
        printf("%c is a consonant.\n", ch);
    } else {
        printf("Invalid input. Not an alphabet.\n");
    }

    return 0;
}