#include <stdio.h>
#include <math.h>

int main() {
    long long decimal, octal = 0;
    int rem, i = 1;
    printf("Enter a decimal number: ");
    scanf("%lld", &decimal);

    while (decimal != 0) {
        rem = decimal % 8;
        decimal /= 8;
        octal += rem * i;
        i *= 10;
    }

    printf("Octal equivalent: %lld\n", octal);

    return 0;
}