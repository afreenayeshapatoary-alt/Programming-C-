#include <stdio.h>

int main() {
    int numerator = 10;
    int denominator = 0;
    int result;

    // This will cause a runtime error (division by zero)
    result = numerator / denominator;
    printf("Result: %d\n", result); // This line will likely not be reached

    return 0;
}