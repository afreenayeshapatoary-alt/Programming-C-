#include <stdio.h>

// Recursive function to calculate the sum of natural numbers
int sum(int n) {
    if (n != 0) {
        return n + sum(n - 1); // Recursive call
    } else {
        return n; // Base case
    }
}

int main() {
    int number, result;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    result = sum(number);
    printf("Sum = %d\n", result);

    return 0;
}