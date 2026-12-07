#include "lists.h"
/**
* free_dlistint - frees the link list
* @head: The link list
* Return: Nothing
*/

void free_dlistint(dlistint_t *head)
{
dlistint_t *next;
while (head != NULL)
{
next = head->next;
free(head);
head = next;
}
}
