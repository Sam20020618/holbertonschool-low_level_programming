#include "lists.h"
/**
* add_dnodeint - Add node to head of list
* @head: The current link list
* @n: The int to add
* Return: head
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
new->next = *head;
new->prev = NULL;
*head = new;
return (*head);
}
