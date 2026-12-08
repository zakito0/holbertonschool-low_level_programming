#include "main.h"

/**
 * create_file - a Function that ...
 * @filename: Description of filename.
 * @text_content: Description of text_content.
 * Return: Description of the return value.
 */
int create_file(const char *filename, char *text_content)
{
	int fd;
	size_t len = 0;
	ssize_t n_written;

	if (filename == 0)
	{
		return (-1);
	}

	fd = open(filename, O_CREAT | O_WRONLY | O_TRUNC, 0600);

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

		n_written = write(fd, text_content, len);
		if (n_written == -1 || n_written != (ssize_t)len)
		{
			close(fd);
			return (-1);
		}
	}
	close(fd);
	return (1);

}

