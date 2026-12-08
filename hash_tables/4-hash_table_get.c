#include "hash_tables.h"
/**
* hash_table_get - write a key for an index
* @ht: The hashtable
* @key: The key
* Return: table
*/

char *hash_table_get(const hash_table_t *ht, const char *key)
{
unsigned int index;
hash_node_t *current_node;
index = 0;

if (ht == NULL || key == NULL || *key == '\0')
{
return (NULL);
}
index = key_index((const unsigned char *)key, ht->size);
current_node = ht->array[index];

while (current_node != NULL)
{
if (strcmp(current_node->key, key) == 0)
{
return (current_node->value);
}
current_node = current_node->next;
}
return (NULL);
}
