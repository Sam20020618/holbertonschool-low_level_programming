#include "hash_tables.h"
/**
* key_index - write a key for an index
* @key: The key
* @size: The size of the table
* Return: table
*/

char *hash_table_get(const hash_table_t *ht, const char *key)
{
unsigned int index;
index = 0;

if (ht == NULL || key == NULL || *key == '\0')
{
return (NULL);
}


while (ht != '\0')
{
if (ht->array == key)
}
}
