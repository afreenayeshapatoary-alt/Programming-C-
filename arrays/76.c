#include <stdio.h>

int main() {
    int original_arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(original_arr) / sizeof(original_arr[0]);
    int copied_arr[n];

    for (int i = 0; i < n; ++i) {
        copied_arr[i] = original_arr[i];
    }

    printf("Original array: ");
    for (int i = 0; i < n; ++i) {
        printf("%d ", original_arr[i]);
    }
    printf("\n");

    printf("Copied array: ");
    for (int i = 0; i < n; ++i) {
        printf("%d ", copied_arr[i]);
    }
    printf("\n");

    return 0;
}