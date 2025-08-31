#include <stdio.h>

int main() {
    int matrix1[2][2] = {{1, 2}, {3, 4}};
    int matrix2[2][2] = {{1, 2}, {3, 4}};
    int rows = 2, cols = 2;
    int areEqual = 1; // Assume they are equal initially

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (matrix1[i][j] != matrix2[i][j]) {
                areEqual = 0;
                break;
            }
        }
        if (!areEqual) {
            break;
        }
    }

    if (areEqual) {
        printf("The two matrices are equal.\n");
    } else {
        printf("The two matrices are not equal.\n");
    }

    return 0;
}