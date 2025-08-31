#include <stdio.h>

int main() {
    char ch = 'A';
    int num;

    num = ch;

    printf("Character: %c\n", ch);
    printf("Integer value (ASCII): %d\n", num);

    char digit_char = '7';
    int digit_int;

    // To convert a character digit to its integer value
    digit_int = digit_char - '0';
    printf("Character '%c' as integer: %d\n", digit_char, digit_int);

    return 0;
}