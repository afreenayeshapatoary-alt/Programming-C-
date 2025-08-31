#include <stdio.h>
#include <math.h>

int main() {
    float principal, rate, time, compound_interest, amount;
    int n = 1; // Assuming compounded annually

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    // Formula for amount
    amount = principal * pow(1 + (rate / (100 * n)), n * time);
    compound_interest = amount - principal;

    printf("Compound Interest = %.2f\n", compound_interest);

    return 0;
}