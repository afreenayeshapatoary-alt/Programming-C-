#include <stdio.h>

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int n = 3;
    int main_diag_sum = 0, secondary_diag_sum = 0;

    for (int i = 0; i < n; ++i) {
        main_diag_sum += matrix[i][i];
        secondary_diag_sum += matrix[i][n - 1 - i];
    }

    printf("Sum of the main diagonal elements: %d\n", main_diag_sum);
    printf("Sum of the secondary diagonal elements: %d\n", secondary_diag_sum);

    return 0;
}