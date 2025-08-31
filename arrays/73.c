#include <stdio.h>

int main() {
    int arr1[] = {1, 2, 3};
    int arr2[] = {4, 5, 6};
    int n1 = 3, n2 = 3;
    int merged_arr[n1 + n2];
    int i, j, k;

    // Copy elements of arr1
    for (i = 0; i < n1; ++i) {
        merged_arr[i] = arr1[i];
    }
    // Copy elements of arr2
    for (j = 0; j < n2; ++j) {
        merged_arr[i + j] = arr2[j];
    }

    printf("Merged array: ");
    for (k = 0; k < n1 + n2; ++k) {
        printf("%d ", merged_arr[k]);
    }
    printf("\n");

    return 0;
}