#include <stdio.h>

int main() {
    // For a 2x2 matrix
    int mat2x2[2][2] = {{1, 2}, {3, 4}};
    int det2x2 = (mat2x2[0][0] * mat2x2[1][1]) - (mat2x2[0][1] * mat2x2[1][0]);
    printf("Determinant of 2x2 matrix = %d\n", det2x2);

    // For a 3x3 matrix
    int mat3x3[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int det3x3 = mat3x3[0][0] * (mat3x3[1][1] * mat3x3[2][2] - mat3x3[1][2] * mat3x3[2][1]) -
                 mat3x3[0][1] * (mat3x3[1][0] * mat3x3[2][2] - mat3x3[1][2] * mat3x3[2][0]) +
                 mat3x3[0][2] * (mat3x3[1][0] * mat3x3[2][1] - mat3x3[1][1] * mat3x3[2][0]);
    printf("Determinant of 3x3 matrix = %d\n", det3x3);

    return 0;
}