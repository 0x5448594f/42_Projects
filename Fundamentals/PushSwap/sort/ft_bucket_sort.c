/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bucket_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 10:08:15 by tderive           #+#    #+#             */
/*   Updated: 2026/12/01 10:21:54 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	ft_sqrt(int x)
{
	int		i;
	int		square;
	double	result;

	square = 0;
	i = 0;
	while (x > square)
	{
		i++;
		square = (i + 1) * (i + 1);
	}
	result = (double)square;
	i = 0;
	while (i < 10)
	{
		result = (x / result + result) / 2;
		if (result * result == x)
			return (result);
		i++;
	}
	return (result);
}

void	insertion_sort(t_stack **b, t_stack **a, t_bench **bench)
{
	t_stack	*higher;

	if (b == NULL)
		return ;
	while (*b != NULL)
	{
		higher = get_higher(*b);
		while (higher != *b)
		{
			if (higher->index > ft_stack_size(*b) / 2)
				ft_reverse_b(b, bench, 1);
			else
				ft_rotate_b(b, bench, 1);
		}
		ft_push_a(a, b, bench);
	}
}

void	ft_bucket_sort(t_stack **a, t_stack **b, t_bench **bench)
{
	int		i;
	double	sqrt;

	i = 0;
	sqrt = ft_sqrt((int)ft_stack_size(*a));
	while (*a)
	{
		if ((*a)->rank < sqrt + i)
		{
			ft_push_b(b, a, bench);
			i++;
		}
		else
			ft_rotate_a(a, bench, 1);
	}
	insertion_sort(b, a, bench);
}
