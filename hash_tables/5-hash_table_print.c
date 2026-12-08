#include "hash_tables.h"
/**
* hash_table_get - write a key for an index
* @ht: The hashtable
* @key: The key
* Return: table
*/

void hash_table_print(const hash_table_t *ht)
{
int index;
hash_node_t *current_node;
index = 0;
if (ht != NULL)
{
current_node = ht->array[index];
while (current_node != NULL)
{
printf("%s: %d,", current_node->key, current_node->value);
current_node = current_node->next;
}
}
}
