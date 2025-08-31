#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, result, n;

    printf("Armstrong numbers between 1 and 1000 are:\n");

    for (num = 1; num <= 1000; ++num) {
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