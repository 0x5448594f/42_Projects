/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:25:26 by tderive           #+#    #+#             */
/*   Updated: 2026/11/30 09:18:02 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate_b(t_stack **b, t_bench **bench, int need_print)
{
	t_stack	*first;
	t_stack	*disorder;

	if (*bench != NULL)
		(*bench)->rb++;
	if (need_print)
		ft_putstr(1, "rb\n");
	first = ft_pop(b);
	disorder = ft_unpile(b);
	ft_stack(&disorder, first);
	*b = ft_unpile(&disorder);
}

void	ft_rotate_a(t_stack **a, t_bench **bench, int need_print)
{
	t_stack	*first;
	t_stack	*disorder;

	if (*bench != NULL)
		(*bench)->ra++;
	if (need_print)
		ft_putstr(1, "ra\n");
	first = ft_pop(a);
	disorder = ft_unpile(a);
	ft_stack(&disorder, first);
	*a = ft_unpile(&disorder);
}

void	ft_double_rotate(t_stack **a, t_stack **b, t_bench **bench)
{
	if (*bench != NULL)
		(*bench)->rr++;
	ft_putstr(1, "rr\n");
	ft_rotate_a(a, NULL, 0);
	ft_rotate_b(b, NULL, 0);
}
