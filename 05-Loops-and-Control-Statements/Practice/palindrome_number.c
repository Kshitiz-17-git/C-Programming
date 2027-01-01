#include <stdio.h>

int main(){
    int num, rev_num=0,digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    int original = num;

    while (num > 0)
    {
        digit = num % 10;
        rev_num= (rev_num * 10) + digit;
        num = num / 10;
    }

    if (rev_num == original)
    {
        printf("%d is a palindrome number.\n", original);
    }else{
        printf("%d is not a palindrome number.\n", original);
    }
    
    return 0;
}