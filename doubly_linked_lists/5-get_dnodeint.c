#include "lists.h"
/**
* get_dnodeint_at_index - returns the index number in the link list
* @head: The link list
* @index: The index
* Return: head
*/

dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
unsigned int i;
for (i = 0; i < index; i++)
{
if (head == NULL)
{
return (NULL);
}
head = head->next;
}
return (head);
}
