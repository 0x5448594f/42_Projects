# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/10 10:47:32 by cle-then          #+#    #+#              #
#    Updated: 2026/11/10 10:47:36 by cle-then         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= libftprintf.a

CC= gcc

SRC= ft_putchar.c\
	 ft_printf.c\
	 ft_putnbr.c\
	 ft_putstr.c\
	 ft_hexaconvert.c\
	 ft_printpoint.c

OSRC=								$(SRC:.c=.o)

CFLAGS=								-Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OSRC)
	ar rcs $(NAME) $(OSRC)

clean:
	rm -f $(OSRC)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)

.PHONY: all clean fclean re
