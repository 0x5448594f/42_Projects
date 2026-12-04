/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_insertion_sort.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:18:54 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/30 09:33:10 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_insertion_sort(t_stack **a, t_stack **b, t_bench **bench)
{
	t_stack	*smaller;

	if (a == NULL)
		return ;
	while (*a != NULL)
	{
		smaller = get_smaller(*a);
		while (smaller != *a)
		{
			if (smaller->index > ft_stack_size(*a) / 2)
				ft_reverse_a(a, bench, 1);
			else
				ft_rotate_a(a, bench, 1);
		}
		ft_push_b(b, a, bench);
	}
	if (!*b)
		return ;
	ft_push_all_a(a, b, bench);
}
