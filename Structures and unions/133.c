#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure with a flexible array member
struct VLA {
    int length;
    char data[]; // Flexible array member
};

int main() {
    int len = 10;
    
    // Allocate memory for the structure and the array
    struct VLA *ptr = (struct VLA *)malloc(sizeof(struct VLA) + sizeof(char) * len);
    if (ptr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    ptr->length = len;
    
    // Copy data into the flexible array member
    for (int i = 0; i < len; ++i) {
        ptr->data[i] = 'A' + i;
    }
    ptr->data[len] = '\0';
    
    printf("Size of struct without FAM: %zu bytes\n", sizeof(struct VLA));
    printf("Dynamically allocated size: %zu bytes\n", sizeof(struct VLA) + sizeof(char) * len);
    printf("Length of data: %d\n", ptr->length);
    printf("Data: %s\n", ptr->data);
    
    free(ptr);

    return 0;
}