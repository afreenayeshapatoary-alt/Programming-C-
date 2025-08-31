#include <stdio.h>

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int rotated_matrix[3][3];
    int n = 3;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            rotated_matrix[j][n - 1 - i] = matrix[i][j];
        }
    }

    printf("Original Matrix:\n");
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("Rotated Matrix (90 degrees clockwise):\n");
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            printf("%d ", rotated_matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}