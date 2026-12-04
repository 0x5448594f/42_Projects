/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:44:38 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/25 09:05:18 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_swap_a(t_stack **a, t_bench **bench, int need_print)
{
	t_stack	*bottom;
	t_stack	*top;

	if (*bench != NULL)
		(*bench)->sa++;
	if (need_print)
		ft_putstr(1, "sa\n");
	if ((*a)->previous == NULL)
		return ;
	else
	{
		top = *a;
		bottom = top->previous;
		top->previous = bottom->previous;
		bottom->previous = top;
		*a = bottom;
	}
}

void	ft_swap_b(t_stack **b, t_bench **bench, int need_print)
{
	t_stack	*bottom;
	t_stack	*top;

	if (bench != NULL)
		(*bench)->sb++;
	if (need_print)
		ft_putstr(1, "sb\n");
	if ((*b)->previous == NULL)
		return ;
	else
	{
		top = *b;
		bottom = top->previous;
		top->previous = bottom->previous;
		bottom->previous = top;
		*b = bottom;
	}
}

void	ft_double_swap(t_stack **a, t_stack **b, t_bench **bench)
{
	if (*bench != NULL)
		(*bench)->ss++;
	ft_putstr(1, "ss\n");
	ft_swap_a(a, NULL, 0);
	ft_swap_b(b, NULL, 0);
}
