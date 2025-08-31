#include <stdio.h>

// Function to check if a number is prime
int checkPrime(int num) {
    if (num <= 1) {
        return 0; // Not a prime number
    }
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) {
            return 0; // Not a prime number
        }
    }
    return 1; // Is a prime number
}

int main() {
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (checkPrime(n)) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}