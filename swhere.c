#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>

#include "swhere.h"

enum s_where swhere(FILE *stream)
{
	struct stat s;
	if (fstat(fileno(stream), &s) != 0)
		return OTHER;

	if (S_ISCHR(s.st_mode))
		return TTY;
	if (S_ISFIFO(s.st_mode))
		return PIPE;
	if (S_ISREG(s.st_mode))
		return REGULAR_FILE;
	if (S_ISSOCK(s.st_mode))
		return SOCKET;
	if (S_ISDIR(s.st_mode))
		return DIRECTORY;
	if (S_ISBLK(s.st_mode))
		return BLOCK_DEVICE;
	if (S_ISLNK(s.st_mode))
		return SYMLINK;

	return OTHER;
}
