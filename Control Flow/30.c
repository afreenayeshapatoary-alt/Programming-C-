#include <stdio.h>
#include <math.h>

int main() {
    int low, high, num, originalNum, remainder, result, n;

    printf("Enter two numbers (intervals): ");
    scanf("%d %d", &low, &high);

    printf("Armstrong numbers between %d and %d are:\n", low, high);

    for (num = low + 1; num < high; ++num) {
        originalNum = num;
        result = 0;
        n = 0;

        // Count digits
        int temp = originalNum;
        while (temp != 0) {
            temp /= 10;
            ++n;
        }

        // Calculate sum of powers of digits
        temp = originalNum;
        while (temp != 0) {
            remainder = temp % 10;
            result += pow(remainder, n);
            temp /= 10;
        }

        if (result == num) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}