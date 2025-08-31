#include <stdio.h>

// Function to check if a number is prime
int checkPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    for (int i = 2; i <= num / 2; ++i) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int n, i, flag = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for (i = 2; i <= n / 2; ++i) {
        // If i is a prime number
        if (checkPrime(i)) {
            // If (n-i) is also a prime number
            if (checkPrime(n - i)) {
                printf("%d = %d + %d\n", n, i, n - i);
                flag = 1;
            }
        }
    }

    if (flag == 0) {
        printf("%d cannot be expressed as the sum of two prime numbers.\n", n);
    }

    return 0;
}