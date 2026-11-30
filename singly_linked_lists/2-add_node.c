#include "lists.h"
/**
* add_node - Add a node to the head
* @head: The link list
* @str: The string to add
* Return: head
*/

list_t *add_node(list_t **head, const char *str)
{
struct list_t *new = (struct list_t *)malloc(sizeof(struct list_t));
if (head == NULL)
{
return (NULL);
}

if (new == NULL)
{
return (NULL);
}

new->str = str;
new->next = *head;
*head = new;
return (head);
}
