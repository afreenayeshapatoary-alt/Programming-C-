#include <stdio.h>

int main() {
    int dividend, divisor;
    int quotient, remainder;

    printf("Enter a dividend: ");
    scanf("%d", &dividend);
    printf("Enter a divisor: ");
    scanf("%d", &divisor);

    // Calculate quotient and remainder
    quotient = dividend / divisor;
    remainder = dividend % divisor;

    printf("Quotient = %d\n", quotient);
    printf("Remainder = %d\n", remainder);

    return 0;
}