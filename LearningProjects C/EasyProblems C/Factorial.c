#include <stdio.h>
/*Factorial */
int main()
{
    int numA, i, factorial = 1, result;
    printf("Enter a number: ");
    scanf("%d", &numA);
    for (i = numA; i >= 1; i--)
    {
        factorial = factorial * i;
    }
    printf("Factorial = %d \n", factorial);
};
