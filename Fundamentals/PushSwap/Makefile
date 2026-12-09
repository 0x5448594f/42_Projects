# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/25 09:36:56 by tderive           #+#    #+#              #
#    Updated: 2026/12/02 09:30:38 by tderive          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME  =		push_swap
CC    =		gcc
SRCS  =		main.c\
		ft_printf/ft_hexaconvert.c\
		ft_printf/ft_printf.c\
		ft_printf/ft_printpoint.c\
		ft_printf/ft_putchar.c\
		ft_printf/ft_putnbr.c\
		ft_printf/ft_putstr.c\
		utils/ft_disorder.c\
		utils/ft_lstclear.c\
		utils/ft_stack_indent.c\
		utils/ft_rank.c\
		utils/ft_strcmp.c\
		utils/ft_handle_args.c\
		utils/ft_handle_algo.c\
		utils/ft_lstnew.c\
		utils/ft_pop.c\
		utils/ft_stack.c\
		utils/ft_stack_size.c\
		utils/ft_swap.c\
		utils/ft_rotate.c\
		utils/ft_push.c\
		utils/ft_reverse.c\
		utils/ft_unpile.c\
		utils/ft_atoi.c\
		utils/ft_init_a.c\
		utils/ft_init_bench.c\
		utils/ft_format.c\
		sort/ft_simplest_sort.c\
		sort/ft_insertion_sort.c\
		sort/ft_radix_sort.c\
		sort/ft_bucket_sort.c
FLAGS =		-Wall -Wextra -Werror -g3


all:
	$(CC) $(FLAGS) $(SRCS) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
