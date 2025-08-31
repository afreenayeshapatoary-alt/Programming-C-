#include <stdio.h>

int main() {
    int n, originalN, reversed = 0, remainder;
    printf("Enter an integer: ");
    scanf("%d", &n);

    originalN = n;

    while (n != 0) {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    if (originalN == reversed) {
        printf("%d is a palindrome number.\n", originalN);
    } else {
        printf("%d is not a palindrome number.\n", originalN);
    }

    return 0;
}