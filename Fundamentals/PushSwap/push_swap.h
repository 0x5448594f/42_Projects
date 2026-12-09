/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:20:13 by cle-then          #+#    #+#             */
/*   Updated: 2026/12/02 10:18:08 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include "ft_printf/ft_printf.h"

typedef struct s_stack
{
	int				content;
	int				rank;
	size_t			index;
	struct s_stack	*previous;
}	t_stack;

typedef struct s_bench
{
	size_t	pa;
	size_t	pb;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_bench;

/*Helper Functions*/
void			ft_reverse_a(t_stack **a, t_bench **bench, int need_print);
void			ft_reverse_b(t_stack **b, t_bench **bench, int need_print);
void			ft_double_reverse(t_stack **a, t_stack **b, t_bench **bench);
void			ft_swap_a(t_stack **a, t_bench **bench, int need_print);
void			ft_swap_b(t_stack **b, t_bench **bench, int need_print);
void			ft_double_swap(t_stack **a, t_stack **b, t_bench **bench);
void			ft_rotate_a(t_stack **a, t_bench **bench, int need_print);
void			ft_rotate_b(t_stack **b, t_bench **bench, int need_print);
void			ft_double_rotate(t_stack **a, t_stack **b, t_bench **bench);
void			ft_push_a(t_stack **b, t_stack **a, t_bench **bench);
void			ft_push_b(t_stack **b, t_stack **a, t_bench **bench);
void			ft_push_all_a(t_stack **a, t_stack **b, t_bench **bench);
void			ft_stack_increment(t_stack **stack);
void			ft_stack_decrement(t_stack **stack);

ssize_t			ft_atoi(const char *string);
int				ft_strcmp(const char *first, const char *second);
int				ft_strncmp(const char *first, const char *second,
					size_t length);

void			ft_stack(t_stack **lst, t_stack *new);
size_t			ft_stack_size(t_stack *lst);
t_stack			*ft_pop(t_stack **lst);
t_stack			*ft_unpile(t_stack **lst);
t_stack			*ft_lstnew(int content);
t_stack			*get_smaller(t_stack *a);
t_stack			*get_higher(t_stack *a);
void			ft_lstclear(t_stack **lst);

double			ft_disorder(t_stack **stack);

int				ft_handle_args(int argc, char **argv,
					t_stack **a, t_bench **bench);
void			ft_handle_algo(int *algo_value, t_stack **a, t_bench **bench);
void			ft_init_rank(t_stack **stack);
t_stack			*ft_init_a(int *argc, char **argv);
t_bench			*ft_init_bench(void);

/*Sorting Algorithm*/
void			ft_insertion_sort(t_stack **a, t_stack **b, t_bench **bench);
void			ft_radix_sort(t_stack **a, t_stack **b, t_bench **bench);
void			ft_bucket_sort(t_stack **a, t_stack **b, t_bench **bench);
void			ft_two_input(t_stack **a, t_bench **bench);
void			ft_three_input(t_stack **a, t_bench **bench);

/*Format*/
int				adaptative_choice(t_stack **a, t_stack **b, t_bench **bench);
void			print_bench(t_bench *bench, double disorder, int alg);
#endif
