#include <stdio.h>

int main(){
    int n, fact=1;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n>=1){
        fact*=n;
        n--;
    }
    
    printf("Factorial of %d= %d\n", n, fact);

    return 0;
}