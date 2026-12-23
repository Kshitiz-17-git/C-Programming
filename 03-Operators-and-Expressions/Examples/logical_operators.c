#include <stdio.h>

int main(){
    int num1=17, num2=5;

    printf("num1 > 10 AND num2 < 10 = %d\n", num1 > 10 && num2 < 10);
    printf("num1 < 10 OR num2 < 10 = %d\n", - num1 < 10 || num2 < 10);
    printf("!(num1 > num2) = %d\n", !(num1 > num2));

    return 0;
}