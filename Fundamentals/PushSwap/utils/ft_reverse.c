/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:51:29 by tderive           #+#    #+#             */
/*   Updated: 2026/11/25 09:05:04 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_reverse_b(t_stack **b, t_bench **bench, int need_print)
{
	t_stack	*disorder;
	t_stack	*last;

	if (*bench != NULL)
		(*bench)->rrb++;
	if (need_print)
		ft_putstr(1, "rrb\n");
	disorder = ft_unpile(b);
	last = ft_pop(&disorder);
	*b = ft_unpile(&disorder);
	ft_stack(b, last);
}

void	ft_reverse_a(t_stack **a, t_bench **bench, int need_print)
{
	t_stack	*disorder;
	t_stack	*last;

	if (*bench != NULL)
		(*bench)->rra++;
	if (need_print)
		ft_putstr(1, "rra\n");
	disorder = ft_unpile(a);
	last = ft_pop(&disorder);
	*a = ft_unpile(&disorder);
	ft_stack(a, last);
}

void	ft_double_reverse(t_stack **a, t_stack **b, t_bench **bench)
{
	if (*bench != NULL)
		(*bench)->rrr++;
	ft_putstr(1, "rrr\n");
	ft_reverse_a(a, NULL, 0);
	ft_reverse_b(b, NULL, 0);
}
