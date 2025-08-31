#include <stdio.h>

int main() {
    int arr[] = {10, 5, 25, 15, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int* ptr = arr; // Pointer to the first element
    int max = *ptr;

    for (int i = 1; i < n; ++i) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    printf("The largest element in the array is: %d\n", max);

    return 0;
}