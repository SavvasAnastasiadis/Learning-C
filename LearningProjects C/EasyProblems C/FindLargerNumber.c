#include <stdio.h>
/*Problem #3 Find the Largets Number */
int main()
{
    int numA, numB, numC;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &numA, &numB, &numC);

    if (numA > numB && numA > numC)
    {
        printf("Largest number = %d", numA);
    }
    else if (numB > numA && numB > numC)
    {
        printf("Largest number = %d", numB);
    }
    else
    {
        printf("Largest number = %d", numC);
    }
};
