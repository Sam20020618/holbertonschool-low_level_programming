#include "lists.h"
/**
* dlistint_len - print the number of nodes
* @h: The link list
* Return: Count
*/

size_t dlistint_len(const dlistint_t *h);
{
size_t count;
count = 0;

while (h != NULL)
{
h = h->next;
count++;
}
return (count);
}
