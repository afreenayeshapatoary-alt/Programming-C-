#include <stdio.h>

void rotateArray(int arr[], int n, int d) {
    int temp[d];
    int i, j;

    // Copy first d elements to a temporary array
    for (i = 0; i < d; ++i) {
        temp[i] = arr[i];
    }

    // Shift the remaining elements to the left
    for (j = d; j < n; ++j) {
        arr[j - d] = arr[j];
    }

    // Copy the temporary elements back to the end
    for (i = 0; i < d; ++i) {
        arr[n - d + i] = temp[i];
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);
    int d = 2; // Rotate by 2 positions

    rotateArray(arr, n, d);

    printf("Array after rotation: ");
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}