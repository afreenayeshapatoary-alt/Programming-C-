#include <stdio.h>

int main() {
    char operator;
    double n1, n2, result;

    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);
    printf("Enter two operands: ");
    scanf("%lf %lf", &n1, &n2);

    switch (operator) {
        case '+':
            result = n1 + n2;
            printf("%.1lf + %.1lf = %.1lf\n", n1, n2, result);
            break;
        case '-':
            result = n1 - n2;
            printf("%.1lf - %.1lf = %.1lf\n", n1, n2, result);
            break;
        case '*':
            result = n1 * n2;
            printf("%.1lf * %.1lf = %.1lf\n", n1, n2, result);
            break;
        case '/':
            if (n2 != 0) {
                result = n1 / n2;
                printf("%.1lf / %.1lf = %.1lf\n", n1, n2, result);
            } else {
                printf("Error! Division by zero.\n");
            }
            break;
        default:
            printf("Error! Operator is not correct.\n");
            break;
    }

    return 0;
}