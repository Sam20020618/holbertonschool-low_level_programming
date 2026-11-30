#include "lists.h"
/**
* list_len - print the number of nodes
* @h: The link list
* Return: Count
*/

size_t list_len(const list_t *h)
{
size_t count;
count = 0;

while (h != NULL)
{
count++;
h = h->next;
}
return (count);
}
