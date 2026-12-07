#include "lists.h"
/**
* add_dnodeint_end - Add node to end of list
* @head: The current link list
* @n: The int to add
* Return: new
*/
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
dlistint_t *new, *temp;
new = malloc(sizeof(dlistint_t));
if (head == NULL || new == NULL)
{
return (NULL);
}
new->n = n;
new->prev = *head;
new->next = NULL;
if (*head == NULL)
{
*head = new;
return (new);
}
temp = *head;
while (temp->next != NULL)
{
temp = temp->next;
}
temp->next = new;
temp->prev = temp;
return (new);
}
