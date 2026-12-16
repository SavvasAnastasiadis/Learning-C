#include <stdio.h>
/*Problem #4 Multiplication Table*/
int main()
{
    int numA, i, multy;
    printf("Enter a number: ");
    scanf("%d", &numA);
    for (i = 1; i <= 10; i++)
    {
        multy = numA * i;
        printf("%d x %d = %d \n", numA, i, multy);
    }
};
