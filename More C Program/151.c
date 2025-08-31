#include <stdio.h>

int main() {
    // Syntax Error: Missing semicolon after 'int a = 10'
    int a = 10
    printf("a is %d\n", a);
    
    // Logical Error: The loop condition should be <= 5 to sum up to 15
    int sum = 0;
    for (int i = 1; i < 5; ++i) { // Should be i <= 5
        sum += i;
    }
    printf("Sum of 1 to 5 is: %d\n", sum); // Prints 10 instead of 15

    return 0;
}