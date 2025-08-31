#include <stdio.h>

int main() {
    int num = 65; // ASCII value for 'A'
    char ch;

    ch = (char)num;

    printf("Integer: %d\n", num);
    printf("Character: %c\n", ch);

    int digit = 5;
    char charDigit;
    
    // To convert a digit to its character representation
    charDigit = digit + '0';
    printf("Digit %d as character: %c\n", digit, charDigit);

    return 0;
}