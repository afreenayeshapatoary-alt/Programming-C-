#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 2, 5, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 2;
    int i, j, new_size = 0;

    for (i = 0; i < n; ++i) {
        if (arr[i] != key) {
            arr[new_size++] = arr[i];
        }
    }

    printf("Array after removing all occurrences of %d: ", key);
    for (i = 0; i < new_size; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}