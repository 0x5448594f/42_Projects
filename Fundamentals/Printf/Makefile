# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/05 15:40:35 by tderive           #+#    #+#              #
#    Updated: 2026/11/10 08:26:00 by tderive          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= 		libftprintf.a
CC  =		gcc 
SRC =		src/ft_printf.c\
		src/ft_write_arg.c\
		src/ft_putstr.c\
		src/ft_putchar.c\
		src/ft_putnbr.c\
		src/ft_convert_base.c
OSRC =		$(SRC:.c=.o)
FLAG=		-Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OSRC)
	ar rcs $(NAME) $(OSRC)

clean:
	rm -f $(OSRC)

fclean: clean
	rm -f $(NAME)

compile:
	$(CC) $(FLAG) $(SRC) -g3 -o a.out

re: fclean $(NAME)

.PHONY: all clean fclean re
