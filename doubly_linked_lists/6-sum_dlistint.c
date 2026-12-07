#include "lists.h"
/**
* sum_dlistint - print the sum all of nodes
* @head: The link list
* Return: sum
*/

int sum_dlistint(dlistint_t *head)
{
int sum;
sum = 0;
while (head != NULL)
{
sum += head->n;
head = head->next;
}
return (sum);
}
