*This activity has been created as part of the 42 curriculum by tderive*

# Description
The point of the project was to recreate some of the libft library from scratch in C.

## The library
The library contains various functions contains in the original libft library like:

- Memory allocation gestion: ```ft_calloc.c```, ```ft_bzero.c```, ```ft_strdup.c```, ```ft_memchr.c```, ```ft_memcmp.c```, ```ft_memcpy.c```, ```ft_memmove.c```, ```ft_memset.c```
- Chained list handler: ```ft_lstnew.c```, ```ft_lstlast.c```, ```ft_lstdelone.c```, ```ft_lstclear```, ```ft_lstadd_front.c```, ```ft_lstadd_back.c```, ```ft_lstsize.c```, ```ft_lstmap.c```, ```ft_lstmap.c```, ```ft_lstiter.c```
- Character informations: ```ft_isalum.c```, ```ft_isalpha.c```, ```ft_isprint.c```, ```ft_isdigit.c```, ```ft_isascii.c```
- Character modification: ```ft_tolower.c```, ```ft_toupper.c```
- Strings : ```ft_strchr.c```, ```ft_strdup.c```, ```ft_striteri.c```, ```ft_strjoin.c```, ```ft_strlcat.c```, ```ft_strlcpy.c```, ```ft_strlen.c```, ```ft_strmapi.c```, ```ft_strncmp.c```, ```ft_strnstr.c```, ```ft_strrchr.c```, ```ft_strtrim.c```, ```ft_substr.c```
- Other libft functions: ```ft_itoa.c```, ```ft_atoi.c```, ```ft_putchar_fd.c```, ```ft_putendl_fd.c```, ```ft_putnbr_fd.c```, ```ft_putstr_fd.c```

# Instruction
To create an archive of the home made library, you just have to run
```
make
```
This command are going to create the object file of every files and archive they in a .a file.

## Others commands
This commands will remove all .o files.
```
make clean
```

This commands will remove all your .o files and remove your executable files.
```
make fclean
```

This commands will execute the ```fclean``` and base funtion files.
```
make re
```

# Resources
```
man
```
[KooR](https://koor.fr/C/Index.wp)
[GitBook](https://42-cursus.gitbook.io/guide/0-rank-00/libft/libc-functions/ft_strlen)
