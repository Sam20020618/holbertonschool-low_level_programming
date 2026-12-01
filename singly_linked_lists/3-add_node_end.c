#include "lists.h"
/**
* add_node_end - Add node to the end
* @head: The link list
* @str: The string to add
* Return: head
*/

list_t *add_node_end(list_t **head, const char *str)
{
list_t *new, *temp;
unsigned int len;
len = 0;
if (head == NULL)
{
return (NULL);
}

new = malloc(sizeof(list_t));
if (new == NULL)
{
return (NULL);
}

new->str = strdup(str);
if (new->str == NULL)
{
free(new);
return (NULL);
}
while (str && str[len] != '\0')
{
len++;
}
new->len = len;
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
return (new);
}
