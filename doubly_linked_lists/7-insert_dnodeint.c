#include "lists.h"
/**
* insert_dnodeint_at_index - insert new node at idx
* @h: The link list
* @idx: The index
* @n: The int for the new node
* Return: h
*/

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
unsigned int i;
dlistint_t *new; 
new = malloc(sizeof(dlistint_t));
if (h == NULL || new == NULL)
{
return (NULL);
}
while (h != NULL)
{
if (i == idx)
{
new->n = n;
new->prev = *h;
new->next = h->next;
(*h) = new;
}
*h = h->next;
i++;
}
if (i < idx)
{
return (NULL);
}
return (*h);
}