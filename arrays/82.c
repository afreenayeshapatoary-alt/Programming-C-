#include <stdio.h>
#include <math.h>

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int rows = 3, cols = 3;
    int trace = 0;
    float normal_sq = 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            // Calculate trace
            if (i == j) {
                trace += matrix[i][j];
            }
            // Calculate normal squared
            normal_sq += matrix[i][j] * matrix[i][j];
        }
    }
    
    printf("The trace of the matrix is: %d\n", trace);
    printf("The normal of the matrix is: %.2f\n", sqrt(normal_sq));

    return 0;
}