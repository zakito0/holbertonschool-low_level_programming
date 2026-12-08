#include "main.h"

/**
 * copy_content - reads from fd_from and writes to fd_to in chunks of 1024 bytes
 * @fd_from: source file descriptor
 * @fd_to: destination file descriptor
 * @file_from: source filename (for error messages)
 * @file_to: destination filename (for error messages)
 */
void copy_content(int fd_from, int fd_to, char *file_from, char *file_to)
{
	char buffer[1024];
	ssize_t r, w;

	while ((r = read(fd_from, buffer, 1024)) > 0)
	{
		w = write(fd_to, buffer, r);
		if (w == -1 || w != r)
		{
			close_fd(fd_from);
			close_fd(fd_to);
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", file_to);
			exit(99);
		}
	}
	if (r == -1)
	{
		close_fd(fd_from);
		close_fd(fd_to);
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", file_from);
		exit(98);
	}
}

