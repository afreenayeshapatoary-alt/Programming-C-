#include <stdio.h>
#include <string.h>

int main() {
    char* strings[] = {"apple", "orange", "banana", "grape", "kiwi"};
    int n = 5;
    char* temp;

    printf("Original strings:\n");
    for (int i = 0; i < n; ++i) {
        printf("%s\n", strings[i]);
    }

    // Bubble sort to sort the array of strings
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (strcmp(strings[j], strings[j + 1]) > 0) {
                temp = strings[j];
                strings[j] = strings[j + 1];
                strings[j + 1] = temp;
            }
        }
    }

    printf("\nSorted strings:\n");
    for (int i = 0; i < n; ++i) {
        printf("%s\n", strings[i]);
    }

    return 0;
}