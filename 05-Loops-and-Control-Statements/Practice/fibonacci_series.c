#include <stdio.h>

int main() {
    int terms, first = 0, second = 1, next, i;

    printf("How many Fibonacci terms do you want? ");
    scanf("%d", &terms);

    for (i = 1; i <= terms; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}