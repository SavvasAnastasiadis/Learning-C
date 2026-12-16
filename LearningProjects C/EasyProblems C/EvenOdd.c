#include <stdio.h>

/*Problem #2 Even or Odd*/
int main()
{
    int numA;
    printf("Enter a number: ");
    scanf("%d", &numA);

    if (numA % 2 == 0)
    {
        printf("%d is odd", numA);
    }
    else
    {
        printf("%d is NOT odd", numA);
    };
};
