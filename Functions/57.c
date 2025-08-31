#include <stdio.h>

// Recursive function to calculate factorial
long long factorial(int n) {
    if (n >= 1) {
        return n * factorial(n - 1); // Recursive call
    } else {
        return 1; // Base case for 0!
    }
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else {
        printf("Factorial of %d = %lld\n", n, factorial(n));
    }

    return 0;
}