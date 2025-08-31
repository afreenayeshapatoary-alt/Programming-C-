#include <stdio.h>

int main() {
    int n, i, t1 = 0, t2 = 1, nextTerm, sumEven = 0;
    printf("Enter the number of terms (N): ");
    scanf("%d", &n);

    printf("Fibonacci sequence up to %d terms: ", n);
    printf("%d, %d, ", t1, t2);

    if (n >= 1) {
        sumEven += t1;
    }
    if (n >= 3) {
        sumEven += t2;
    }

    for (i = 3; i <= n; ++i) {
        nextTerm = t1 + t2;
        printf("%d, ", nextTerm);
        t1 = t2;
        t2 = nextTerm;
        
        if (i % 2 == 0) {
            sumEven += nextTerm;
        }
    }
    printf("\n");
    printf("Sum of Fibonacci numbers at even indices = %d\n", sumEven);

    return 0;
}