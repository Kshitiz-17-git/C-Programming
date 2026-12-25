#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter the three side lengths: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0 ||
        a + b <= c || a + c <= b || b + c <= a) {
        printf("These sides do not form a valid triangle.\n");
    } else if (a == b && b == c) {
        printf("The triangle is equilateral.\n");
    } else if (a == b || a == c || b == c) {
        printf("The triangle is isosceles.\n");
    } else {
        printf("The triangle is scalene.\n");
    }

    return 0;
}