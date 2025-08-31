#include <stdio.h>
#include <stdlib.h> // For dynamic memory allocation

// Function to return a pointer to dynamically allocated memory
int* createArray(int size) {
    // Dynamically allocate memory for an integer array
    int* ptr = (int*)malloc(size * sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    // Initialize the array
    for (int i = 0; i < size; ++i) {
        ptr[i] = i + 1;
    }
    return ptr;
}

int main() {
    int* myArray;
    int size = 5;

    myArray = createArray(size);
    printf("Elements of the array: ");
    for (int i = 0; i < size; ++i) {
        printf("%d ", myArray[i]);
    }
    printf("\n");

    // Free the dynamically allocated memory
    free(myArray);

    return 0;
}