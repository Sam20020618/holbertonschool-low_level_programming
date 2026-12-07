#include "lists.h"
/**
* add_dnodeint - Add node to head of list
* @head: The current link list
* @n: The int to add
* Return: new
*/

dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
dlistint_t *new;
new = malloc(sizeof(dlistint_t));
if (head == NULL || new == NULL)
{
return (NULL);
}
new->n = n;
new->prev = NULL;
new->next = *head;

if (*head != NULL)
{
(*head)->prev = new;
}
*head = new;
return (new);
}
