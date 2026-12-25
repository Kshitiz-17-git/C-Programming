#include <stdio.h>

int main(void) {
    int marks;

    printf("Enter your marks: ");
    if (scanf("%d", &marks) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if (marks < 0 || marks > 100) {
        printf("Invalid marks.\n");
    } else if (marks >= 90) {
        printf("Grade: A\n");
    } else if (marks >= 75) {
        printf("Grade: B\n");
    } else if (marks >= 50) {
        printf("Grade: C\n");
    } else {
        printf("Grade: Fail\n");
    }

    return 0;
}