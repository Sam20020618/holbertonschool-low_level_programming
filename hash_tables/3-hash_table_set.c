#include "hash_tables.h"

/**
* make_node - make a new node space in the hashtable
* @key: The key
* @value_copy: The copied value of value
* Return: a new node
*/

hash_node_t *make_node(const char *key, char *value_copy)
{
hash_node_t *new_node;
new_node = malloc(sizeof(hash_node_t));
if (new_node == NULL)
{
free(value_copy);
return (NULL);
}
new_node->key = strdup(key);
if (new_node->key == NULL)
{
free(value_copy);
free(new_node);
return (NULL);
}

new_node->value = value_copy;
new_node->next = NULL;

return (new_node);
}


/**
* hash_table_set - add a value to the hash table
* @ht: The hashtable
* @key: The key
* @value: The value of the key
* Return: 1
*/

int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
hash_node_t *new_node, *current;
char *value_copy;
unsigned long int index;

if (ht == NULL || key == NULL || *key == '\0' || value == NULL)
{
return (0);
}
value_copy = strdup(value);
if (value_copy == NULL)
{
return (0);
}

index = key_index((const unsigned char *)key, ht->size);
current = ht->array[index];

while (current != NULL)
{
if (strcmp(current->key, key) == 0)
{
free(current->value);
current->value = value_copy;
return (1);
}
current = current->next;
}
new_node = make_node(key, value_copy);
if (new_node == NULL)
{
return (0);
}
new_node->next = ht->array[index];
ht->array[index] = new_node;
return (1);
}
