#include "hash_tables.h"
/**
* hash_table_print - Prints the hashtable
* @ht: The hashtable
* Return: nothing
*/

void hash_table_print(const hash_table_t *ht)
{
unsigned long int index;
hash_node_t *current_node;
char *sep = "";
if (ht == NULL)
{
return;
}
printf("{");
for (index = 0; index < ht->size; index++)
{
current_node = ht->array[index];
while (current_node != NULL)
{
printf("");
printf("%s'%s': '%s', ",sep, current_node->key, current_node->value);
current_node = current_node->next;
}
}
printf("}\n");
}
