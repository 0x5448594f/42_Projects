/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 08:51:58 by tderive           #+#    #+#             */
/*   Updated: 2026/11/30 09:14:20 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_stack(t_stack **lst, t_stack *new)
{
	ft_stack_increment(lst);
	new->previous = *lst;
	*lst = new;
}

t_stack	*get_smaller(t_stack *a)
{
	t_stack	*smaller;
	t_stack	*tmp;

	tmp = a;
	smaller = tmp;
	while (tmp)
	{
		if (tmp->rank < smaller->rank)
			smaller = tmp;
		tmp = tmp->previous;
	}
	return (smaller);
}

t_stack	*get_higher(t_stack *a)
{
	t_stack	*higher;
	t_stack	*tmp;

	tmp = a;
	higher = tmp;
	while (tmp)
	{
		if (tmp->rank > higher->rank)
			higher = tmp;
		tmp = tmp->previous;
	}
	return (higher);
}
