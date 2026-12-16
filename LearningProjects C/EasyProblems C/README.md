<----------RELATIVE EASY PROBLEMS---------->
<----------Problem #1 add Two Numbers---------->
Output:
Enter first number: 10
Enter second number: 20
Sum = 30
<----------Problem #2 Even or Odd---------->
Output:
Enter a number: 7
7 is odd.
<----------Problem #3 Find the Largets Number---------->
Output:
Enter three numbers: 12 45 8
Largest number = 45

Comments: Is not correct if(numA > numB && numC) --->if (numA > numB && numA > numC) thats the correct
<----------Problem #4 Multiplication Table---------->
Output:
Enter a number: 5
5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
...
5 x 10 = 50

comments: =< is not correct <= that is the correct
<----------Problem #5 Factorial---------->
Output:
Enter a number: 5
Factorial = 120
Commetns: Can be done also
#include <stdio.h>

int main()
{
int num;
int factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; i++)
    {
        factorial = factorial * i;
    }

    printf("Factorial = %d", factorial);

    return 0;

}
