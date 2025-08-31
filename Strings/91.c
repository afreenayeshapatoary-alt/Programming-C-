#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* addBinary(char* a, char* b) {
    int len_a = strlen(a);
    int len_b = strlen(b);
    int max_len = (len_a > len_b) ? len_a : len_b;
    char* result = (char*)malloc(sizeof(char) * (max_len + 2));
    result[max_len + 1] = '\0';
    
    int carry = 0, sum, i, j, k;
    i = len_a - 1;
    j = len_b - 1;
    k = max_len;

    while (i >= 0 || j >= 0 || carry > 0) {
        sum = carry;
        if (i >= 0) {
            sum += a[i--] - '0';
        }
        if (j >= 0) {
            sum += b[j--] - '0';
        }
        result[k--] = (sum % 2) + '0';
        carry = sum / 2;
    }

    return (result + k + 1);
}

int main() {
    char str1[] = "101";
    char str2[] = "11";
    char* sum = addBinary(str1, str2);

    printf("Binary sum of %s and %s is: %s\n", str1, str2, sum);
    free(sum);

    return 0;
}