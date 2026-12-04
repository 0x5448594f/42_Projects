*This activity has been created as part of the 42 curriculum by tderive*

# Description
The point of the project was to write a function that reads a file descriptor line by line. Each call to `get_next_line` returns the next line of the file, including the terminating `\n` (except if the end of the file is reached without one).

## Features handled:

 - Reading from a file -> ```open()``` and a file descriptor
 - Reading from the standard input -> ```fd 0```
 - Reading with any buffer size -> ```-D BUFFER_SIZE=n```
 - Returning the line read, including the ```\n``` character
 - Returning ```NULL``` when there is nothing else to read or when an error occurs
 - Keeping the remaining content between calls using a ```static``` variable
 - Handling multiple file descriptors at the same time (bonus)

## Prototype
```c
char *get_next_line(int fd);
```

# Instructions
To compile the project, you have to use the following command (the `BUFFER_SIZE` value can be changed)
```
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

## Example of usage
```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>

int main(void)
{
	int		fd;
	char	*line;

	fd = open("file.txt", O_RDONLY);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```

## Notes
 - The returned line is allocated with ```malloc```, so you have to ```free``` it after each call.
 - The function works with any ```BUFFER_SIZE``` value, from 1 to very large numbers.

# Resources

[Stack Overflow](https://stackoverflow.com/questions)
[Youtube](https://www.youtube.com/watch?v=-Mt2FdJjVno&vl=fr)

# AI Usage
AI was used for debugging and understanding Valgrind errors, to prevent future similar errors.
The code was entirely writting by me.
