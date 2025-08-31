#include <stdio.h>
#include <stdlib.h> // For qsort

// Comparison function for qsort
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int matrix[3][3] = {{5, 2, 8}, {1, 9, 3}, {7, 4, 6}};
    int rows = 3, cols = 3;

    for (int i = 0; i < rows; ++i) {
        qsort(matrix[i], cols, sizeof(int), compare);
    }

    printf("Sorted 2D array across rows:\n");
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}