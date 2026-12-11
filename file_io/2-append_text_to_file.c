#include "main.h"
/**
* append_text_to_file - Append a text file
* @filename: The file
* @text_content: The string to write into the file
* Return: 1 if pass otherwise -1
*/

int append_text_to_file(const char *filename, char *text_content)
{
int fd;
size_t len = 0;
ssize_t written = 0;
ssize_t ret;

if (filename == NULL)
{
return (-1);
}

fd = open(filename, O_WRONLY | O_APPEND);
if (fd == -1)
{
return (-1);
}
if (text_content != NULL)
{
while (text_content[len] != '\0')
{
len++;
}
while ((size_t)written < len)
{
ret = write(fd, text_content + written, len - written);
if (ret == -1)
{
close(fd);
return (-1);
}
written += ret;
}
}
if (close(fd) == -1)
{
return (-1);
}
return (1);
}
