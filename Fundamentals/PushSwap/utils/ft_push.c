/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:46:01 by tderive           #+#    #+#             */
/*   Updated: 2026/11/30 09:20:10 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_push_a(t_stack **a, t_stack **b, t_bench **bench)
{
	t_stack	*cursor;

	if (*bench != NULL)
		(*bench)->pa++;
	ft_putstr(1, "pa\n");
	if (*a == NULL)
	{
		cursor = ft_pop(b);
		*a = cursor;
		return ;
	}
	else
	{
		cursor = ft_pop(b);
		ft_stack(a, cursor);
	}
}

void	ft_push_b(t_stack **b, t_stack **a, t_bench **bench)
{
	t_stack	*cursor;

	if (*bench != NULL)
		(*bench)->pb++;
	ft_putstr(1, "pb\n");
	if (*b == NULL)
	{
		cursor = ft_pop(a);
		*b = cursor;
		return ;
	}
	else
	{
		cursor = ft_pop(a);
		ft_stack(b, cursor);
	}
}

void	ft_push_all_a(t_stack **a, t_stack **b, t_bench **bench)
{
	if (!b)
		return ;
	while (*b != NULL)
		ft_push_a(a, b, bench);
}
