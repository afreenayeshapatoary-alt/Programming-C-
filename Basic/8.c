#include <stdio.h>

int main() {
    double a, b, temp;

    printf("Enter first number: ");
    scanf("%lf", &a);
    printf("Enter second number: ");
    scanf("%lf", &b);

    printf("Before swapping:\n");
    printf("First number = %.2lf\n", a);
    printf("Second number = %.2lf\n", b);

    // Swapping logic
    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("First number = %.2lf\n", a);
    printf("Second number = %.2lf\n", b);

    return 0;
}