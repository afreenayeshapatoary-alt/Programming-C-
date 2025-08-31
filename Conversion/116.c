#include <stdio.h>

int main() {
    long long decimal;
    int rem, i = 0;
    char hexadecimal[50];
    
    printf("Enter a decimal number: ");
    scanf("%lld", &decimal);
    
    while (decimal != 0) {
        rem = decimal % 16;
        if (rem < 10) {
            hexadecimal[i] = rem + '0';
        } else {
            hexadecimal[i] = rem + 'A' - 10;
        }
        i++;
        decimal /= 16;
    }
    hexadecimal[i] = '\0';
    
    printf("Hexadecimal equivalent: ");
    for (i = strlen(hexadecimal) - 1; i >= 0; i--) {
        printf("%c", hexadecimal[i]);
    }
    printf("\n");

    return 0;
}