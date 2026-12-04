/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_indent.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 09:06:53 by tderive           #+#    #+#             */
/*   Updated: 2026/11/30 09:16:16 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_stack_increment(t_stack **stack)
{
	t_stack	*tmp;
	int		i;

	if (!stack)
		return ;
	i = 1;
	tmp = *stack;
	while (tmp)
	{
		tmp->index = i;
		tmp = tmp->previous;
		i++;
	}
}

void	ft_stack_decrement(t_stack **stack)
{
	t_stack	*tmp;
	int		i;

	if (!stack)
		return ;
	i = 0;
	tmp = *stack;
	while (tmp)
	{
		tmp->index = i;
		tmp = tmp->previous;
		i++;
	}
}
