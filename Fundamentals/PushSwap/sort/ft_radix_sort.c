/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:12:51 by cle-then          #+#    #+#             */
/*   Updated: 2026/12/01 10:22:51 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_find_max_bit(t_stack	**stack)
{
	int		highest;
	int		max_bit;
	t_stack	*cursor;

	highest = 0;
	max_bit = 1;
	cursor = *stack;
	while (cursor->previous != NULL)
	{
		if (cursor->rank > highest)
			highest = cursor->rank;
		cursor = cursor->previous;
	}
	while (highest != 0)
	{
		max_bit++;
		highest = highest >> 1;
	}
	return (max_bit);
}

void	ft_radix_sort(t_stack **a, t_stack **b, t_bench **bench)
{
	t_stack	*stop;
	int		max_bit;
	int		index;

	index = 0;
	max_bit = ft_find_max_bit(a);
	while (index < max_bit)
	{
		stop = NULL;
		while ((*a) != NULL && (stop == NULL || (*a)->rank != stop->rank))
		{
			if ((((*a)->rank >> index) & 1) == 0)
			{
				ft_push_b(b, a, bench);
			}
			else
			{
				if (stop == NULL)
					stop = (*a);
				ft_rotate_a(a, bench, 1);
			}
		}
		index++;
		ft_push_all_a(a, b, bench);
	}
}
