#include <stdio.h>

int main() {
    float amount;

    printf("Enter purchase amount: ");
    scanf("%f", &amount);

    amount = (amount >= 100) ? amount * 0.90 : amount;

    printf("Final amount: %.2f\n", amount);

    return 0;
}