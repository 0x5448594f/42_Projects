/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simplest_sort.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:44:21 by tderive           #+#    #+#             */
/*   Updated: 2026/11/30 09:53:10 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_three_input(t_stack **stack, t_bench **bench)
{
	if ((*stack)->previous->content < (*stack)->content)
		ft_swap_a(stack, bench, 1);
	if ((*stack)->previous->previous->content < (*stack)->previous->content)
	{
		ft_reverse_a(stack, bench, 1);
		ft_swap_a(stack, bench, 1);
		if ((*stack)->previous->content < (*stack)->content)
			ft_swap_a(stack, bench, 1);
	}
}

void	ft_two_input(t_stack **a, t_bench **bench)
{
	ft_rotate_a(a, bench, 1);
}
