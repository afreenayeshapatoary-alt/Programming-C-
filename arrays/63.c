#include <stdio.h>

int main() {
    int arr[] = {10, 5, 25, 15, 30};
    int n = sizeof(arr) / sizeof(arr[0]);
    int max = arr[0], min = arr[0];

    for (int i = 1; i < n; ++i) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("The maximum element is: %d\n", max);
    printf("The minimum element is: %d\n", min);

    return 0;
}