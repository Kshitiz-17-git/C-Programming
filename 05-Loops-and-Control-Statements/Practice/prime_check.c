#include <stdio.h>

int main() {
    int num;
    int is_prime = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <= 1) {
        is_prime = 0;
    } else {
        for (int i = 2; i < num; i++) {
            if (num % i == 0) {
                is_prime = 0;
                break;
            }
        }
    }

    if (is_prime == 1) {
        printf("Prime number\n");
    } else {
        printf("Not a prime number\n");
    }

    return 0;
}