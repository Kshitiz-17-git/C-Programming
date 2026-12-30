#include <stdio.h>

int main() {
    int num, rev_num = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while (num > 0) {
        rev_num = rev_num * 10 + num % 10;
        num = num / 10;
    }

    printf("Reversed number: %d\n", rev_num);

    return 0;
}