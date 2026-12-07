#include "lists.h"
/**
* insert_dnodeint_at_index - insert new node at idx
* @h: The link list
* @idx: The index
* @n: The int for the new node
* Return: new
*/

dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
unsigned int i = 0;
dlistint_t *new, *temp;

if (h == NULL)
{
return (NULL);
}
if (idx == 0)
{
return (add_dnodeint(h, n));
}
temp = *h;
while (temp != NULL && i < idx - 1)
{
temp = temp->next;
i++;
}

if (temp == NULL)
return (NULL);
if (temp->next == NULL)
{
return (add_dnodeint_end(h, n));
}
new = malloc(sizeof(dlistint_t));
if (new == NULL)
{
return (NULL);
}
new->n = n;
new->prev = temp;
new->next = temp->next;
temp->next->prev = new;
temp->next = new;
return (new);
}
