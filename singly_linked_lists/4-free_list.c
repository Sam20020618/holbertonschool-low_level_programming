#include "lists.h"
/**
* free_list - Free the link list
* @head: The link list
* Return: nothing
*/

void free_list(list_t *head)
{
list_t *next;

while (head != NULL)
{
next = head->next;
free(head->str);
free(head);
head = next;
}
}
