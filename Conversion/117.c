#include <stdio.h>
#include <math.h>

int main() {
    long long decimal, binary = 0;
    int rem, i = 1;
    printf("Enter a decimal number: ");
    scanf("%lld", &decimal);

    while (decimal != 0) {
        rem = decimal % 2;
        decimal /= 2;
        binary += rem * i;
        i *= 10;
    }

    printf("Binary equivalent: %lld\n", binary);

    return 0;
}