#include <stdio.h>
#include <math.h>

int main() {
    int n, square, sum = 0, remainder;
    printf("Enter a number: ");
    scanf("%d", &n);

    square = n * n;
    
    while (square > 0) {
        remainder = square % 10;
        sum += remainder;
        square /= 10;
    }

    if (sum == n) {
        printf("%d is a Neon number.\n", n);
    } else {
        printf("%d is not a Neon number.\n", n);
    }

    return 0;
}