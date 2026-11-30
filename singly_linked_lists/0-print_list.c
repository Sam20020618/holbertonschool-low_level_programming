#include "lists.h"
/**
* print_list - print the number of nodes
* @h: The link list
* Return: Count
*/

size_t print_list(const list_t *h)
{
size_t count;
count = 0;

if (h->str == NULL)
{
printf("[0] (nil)\n");
return (0);
}
while (h != NULL)
{
printf("[%u] %s\n", h->len, h->str);
count++;
h = h->next;
}
return (count);
}
