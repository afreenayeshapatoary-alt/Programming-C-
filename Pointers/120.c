#include <stdio.h>

int main() {
    // Declaration of a 2x3 array of integer pointers
    int* ptrArray[2][3];
    int a = 1, b = 2, c = 3, d = 4, e = 5, f = 6;

    // Assigning addresses to the pointers
    ptrArray[0][0] = &a;
    ptrArray[0][1] = &b;
    ptrArray[0][2] = &c;
    ptrArray[1][0] = &d;
    ptrArray[1][1] = &e;
    ptrArray[1][2] = &f;

    // Accessing values using the pointers
    printf("Value at ptrArray[0][1]: %d\n", *ptrArray[0][1]);
    printf("Value at ptrArray[1][2]: %d\n", *ptrArray[1][2]);

    return 0;
}