#ifndef S_WHERE_H
#define S_WHERE_H

#include <stdio.h>

#ifdef __cplusplus
extern "C"
{
#endif //__cplusplus

	enum s_where
	{
		TTY,
		PIPE,
		REGULAR_FILE,
		SOCKET,
		DIRECTORY,
		BLOCK_DEVICE,
		SYMLINK,
		OTHER
	};
	typedef enum s_where s_where;

	extern enum s_where swhere(FILE *stream);

#ifdef __cplusplus
}
#endif //__cplusplus

#endif
