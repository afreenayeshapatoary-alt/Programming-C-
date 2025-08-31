#include <stdio.h>

// Recursive function to calculate power
long long power(int base, int exp) {
    if (exp != 0) {
        return (base * power(base, exp - 1));
    } else {
        return 1;
    }
}

int main() {
    int base, exp;
    printf("Enter base number: ");
    scanf("%d", &base);
    printf("Enter power number (positive integer): ");
    scanf("%d", &exp);

    printf("%d^%d = %lld\n", base, exp, power(base, exp));

    return 0;
}