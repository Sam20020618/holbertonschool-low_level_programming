#include "hash_tables.h"
/**
* key_index - write a key for an index
* @key: The key
* @size: The size of the table
* Return: table
*/

unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
return (hash_djb2(key) % size);
}
