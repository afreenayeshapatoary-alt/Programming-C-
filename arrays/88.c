#include <stdio.h>

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int rows = 3, cols = 3;
    int temp;

    for (int j = 0; j < cols; ++j) {
        temp = matrix[0][j];
        matrix[0][j] = matrix[rows - 1][j];
        matrix[rows - 1][j] = temp;
    }

    printf("Matrix after interchanging first and last rows:\n");
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}