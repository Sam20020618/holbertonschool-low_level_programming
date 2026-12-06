#include "lists.h"
/**
* print_dlistint - print the number of nodes
* @h: The link list
* Return: Count
*/

size_t print_dlistint(const dlistint_t *h)
{
size_t count;
count = 0;

while (h != NULL)
{
printf("%d\n", h->n);
count++;
h = h->next;
}
return (count);
}
