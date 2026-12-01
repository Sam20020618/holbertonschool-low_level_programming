#include "lists.h"
/**
* free_list - Free the link list
* @head: The link list
* Return: nothing
*/

void free_list(list_t *head)
{
list_t *current;
list_t *next;

current = *head;

while (current != NULL)
{
next = current->next;
free(current);
current = next;
}
*head = NULL;
}
