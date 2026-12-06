#include "main.h"

/**
* guess - The guess for squareroot
* @n: The target number
* @number: They guess number
* Return: the answer
*/
int guess(int n, int number)
{
if (number * number == n)
{
return (number);
}
if (number * number > n)
{
return (-1);
}
return (guess(n, number + 1));
}




/**
* _sqrt_recursion - Prints the recursion of n
* @n: The number
* Return: answer
*/

int _sqrt_recursion(int n)
{
int number;
int answer;
number = 0;

answer = guess(n, number);

return (answer);
}
