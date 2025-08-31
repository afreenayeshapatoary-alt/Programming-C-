#include <stdio.h>

void swap(int* x, int* y) {
    int temp = *x; // Store the value at address x
    *x = *y;       // Change the value at address x
    *y = temp;     // Change the value at address y
}

int main() {
    int a = 10, b = 20;

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b); // Pass the addresses of a and b

    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}