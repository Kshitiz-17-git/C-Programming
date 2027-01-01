#include <stdio.h>

int main(){
    int num, sum=0;

    printf("Enter the number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++)
    {
        if (i % 2 == 0)
        {
            sum+= i;
        }
    }

    printf("Sum of even number between 1 to %d = %d\n", num, sum);

    return 0;
}