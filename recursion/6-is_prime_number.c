#include "main.h"

/**
*  check_prime - Checks if the number is a prime
* @n: The target number
* @num: The guess number
* Return: 1 if prime 0 if not
*/

int check_prime(int n, int num)
{
if (num > n / num)
{
return (1);
}
if (n % num == 0)
{
return (0);
}
return (check_prime(n, num + 1));
}


/**
* is_prime_number - finds if the number is a prime number
* @n: The number
* Return: the answer
*/

int is_prime_number(int n)
{
int answer;
if (n <= 1)
{
return (0);
}
answer = check_prime(n, 2);
return (answer);
}
