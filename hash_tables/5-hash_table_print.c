#include "hash_tables.h"
/**
* hash_table_print - Prints the hashtable
* @ht: The hashtable
* Return: nothing
*/

void hash_table_print(const hash_table_t *ht)
{
int index;
hash_node_t *current_node;
index = 0;
if (ht == NULL)
{
return;
}
current_node = ht->array[index];
printf("{");
while (current_node != NULL)
{
printf("%s: %s,", current_node->key, current_node->value);
current_node = current_node->next;
}
printf("}\n");
}
