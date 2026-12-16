#include "main.h"
/**
* close_file - Closes a file
* @fd: The file to close
*/
void close_file(int fd)
{
if (close(fd) == -1)
{
dprintf(STDOUT_FILENO, "Error: Can't close fd %d\n", fd);
exit(100);
}
}

/**
* copy_file - Reads from source fd and writes to destination fd.
* @fd_from: Source file descriptor.
* @fd_to: Destination file descriptor.
* @file_from: Name of the source file.
* @file_to: Name of the destination file.
*/
void copy_file(int fd_from, int fd_to, char *file_from, char *file_to)
{
ssize_t bytes_read, bytes_written;
char buffer[1024];

while ((bytes_read = read(fd_from, buffer, sizeof(buffer))) > 0)
{
bytes_written = write(fd_to, buffer, bytes_read);
if (bytes_written == -1 || bytes_written != bytes_read)
{
dprintf(STDERR_FILENO, "Error: Can't write to %s\n", file_to);
close_file(fd_from);
close_file(fd_to);
exit(99);
}
}

if (bytes_read == -1)
{
dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", file_from);
close_file(fd_from);
close_file(fd_to);
exit(98);
}
}

/**
* main - Copy one file to another
* @argc: Number of arguments
* @argv: The array for arguments
* Return: 0 if pass otherwise exit
*/
int main(int argc, char *argv[])
{
int fd_from, fd_to;

if (argc != 3)
{
dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
exit(97); 
}

fd_from = open(argv[1], O_RDONLY);
if (fd_from == -1)
{
dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
exit(98);
}

fd_to = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0664);
if (fd_from == -1)
{
dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
close_file(fd_from);
exit(99);
}

copy_file(fd_from, fd_to, argv[1], argv[2]);
close_file(fd_from);
close_file(fd_to);
return (0);
}
