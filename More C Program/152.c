#include <stdio.h>

int main() {
    printf("This is reachable code.\n");

    // The 'return' statement causes the program to exit
    return 0;

    // This line is unreachable and the compiler will issue a warning
    printf("This is unreachable code.\n");

    return 0;
}