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
dlistint_t *new, *temp;
i = 0; 
new = malloc(sizeof(dlistint_t));
if (h == NULL || new == NULL)
{
return (NULL);
}
temp = *h;
if (idx == 0)
{
return (add_dnodeint(h, n));    
}
while (temp != NULL)
{
if (temp == NULL)
{
return (NULL);
}
if (i == idx)
{
new->n = n;
new->prev = temp;
new->next = temp->next;
temp->next->prev = new;
temp->next = new;
return (new);
}
temp = temp->next;
i++;
}
if (i < idx)
{
return (NULL);
}
return (new);
}
